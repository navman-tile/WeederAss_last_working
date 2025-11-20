#pragma once

#include "SMObjects.h"
#include "NetworkedModule.h"

using namespace System;
using namespace System::Threading;
using namespace System::Diagnostics;
using namespace System::Net::Sockets;
using namespace System::Text;

ref class CrashAvoidance : public UGVModule
{
public:
    CrashAvoidance(SM_ThreadManagement^ SM_TM, SM_VehicleControl^ SM_VC, SM_Laser^ SM_Laser);

    void threadFunction() override;
    error_state processHeartbeats();
    void shutdownThreads(); // override;
    bool getShutdownFlag() override;
    error_state communicate() override;
    error_state checkData() {
        return SUCCESS;
    }
    error_state processSharedMemory() override {
        return SUCCESS;
    }
    error_state connect(String^ hostName, int portNumber) override {
        return SUCCESS;
    }

private:
    SM_ThreadManagement^ SM_TM_;
    Stopwatch^ Watch;
    SM_VehicleControl^ SM_VehicleControl_;
    SM_Laser^ SM_Laser_;
    bool FirstTimeCrash = 0;

};
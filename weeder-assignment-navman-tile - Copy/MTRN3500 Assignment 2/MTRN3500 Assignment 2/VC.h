#pragma once
#include "SMObjects.h"
#include "NetworkedModule.h"
#using <System.dll>

using namespace System;
using namespace System::Threading;
using namespace System::Diagnostics;


ref class VC : public NetworkedModule
{

public:


    VC(SM_ThreadManagement^ SM_TM, SM_VehicleControl^ SM_VC);

    void threadFunction() override;
    error_state processHeartbeats();
    void shutdownThreads();// override;
    bool getShutdownFlag() override;
    error_state communicate() override;
    error_state checkData() {
        return SUCCESS;
    }
    error_state processSharedMemory() override {
        return SUCCESS;
    }
    error_state connect(String^ hostName, int portNumber) override;

    error_state VC::authenticate() {
        return SUCCESS;
    }

private:
    SM_ThreadManagement^ SM_TM_;
    SM_VehicleControl^ SM_VehicleControl_;
    Stopwatch^ Watch;
    array<unsigned char>^ SendData;
    String^ ResponseData;
    bool Flag;
    bool CrashIndicator = 0;

};
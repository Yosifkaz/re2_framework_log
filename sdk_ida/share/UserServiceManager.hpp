#pragma once
#include "..\System\Enum.hpp"
#include "..\AppSingletonBase.hpp"
class System::Action_1_share::AccountPickerResult_;
class System::Action;
#pragma pack(push, 1)
class share::UserServiceManager : public AppSingletonBase {
public:
    class __c {
    }; // Size: 0x0

    class ActiveUserPadPairingResultType__ {
    }; // Size: 0x0

    class AccountPickerPhaseType__ {
    }; // Size: 0x0

    class UserServicePhaseType__ {
    }; // Size: 0x0

    class UserServicePhaseType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class AccountPickerPhaseType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ActiveUserPadPairingResultType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _LastActiveUserIndex_k__BackingField; // 0x10
    int32_t _ActiveUserIndex; // 0x14
    int32_t _ActiveUserNativeId_k__BackingField; // 0x18
    char pad_1c[0x4];
    System::Action* OnLoginUserHandler; // 0x20
    System::Action* OnChangedActiveUserHandler; // 0x28
    System::Action* OnNecessaryActiveUserPairing; // 0x30
    bool _DoneFirstActiveUserPairing_k__BackingField; // 0x38
    bool _DoneActiveUserPairing_k__BackingField; // 0x39
    bool _IsWaitConnectDevice_k__BackingField; // 0x3a
    bool _IsBackgroundExecution_k__BackingField; // 0x3b
    bool _IsApplicationDeactivated_k__BackingField; // 0x3c
    bool _IsApplicationSuspended_k__BackingField; // 0x3d
    bool _IsNeedPauseRequest_k__BackingField; // 0x3e
    bool _IsNeedPause_k__BackingField; // 0x3f
    System::Action_1_share::AccountPickerResult_* OnAccountPickerResultHandler; // 0x40
    System::Action* OnBackgroundExecutionEntered; // 0x48
    System::Action* OnBackgroundExecutionReturned; // 0x50
    System::Action* OnApplicationDeactivated; // 0x58
    System::Action* OnApplicationActivated; // 0x60
    System::Action* OnApplicationSuspended; // 0x68
    System::Action* OnApplicationResumed; // 0x70
    int32_t __CurrentPhase_k__BackingField; // 0x78
    int32_t _AccountPickerPhase; // 0x7c
}; // Size: 0x80
#pragma pack(pop)

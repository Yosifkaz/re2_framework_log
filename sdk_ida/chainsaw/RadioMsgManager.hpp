#pragma once
#include ".\AppObjectBase.hpp"
#include ".\RadioMsgHandler.hpp"
#include "..\System\Enum.hpp"
class System::Collections::Generic::Dictionary_2_System::Guid_chainsaw::RadioMsgSetFlagSingleSettingData_;
class chainsaw::RadioMovieWork;
class System::Collections::Generic::Dictionary_2_chainsaw::RadioMsgID_chainsaw::RadioMsgSingleSettingData_;
class System::Collections::Generic::Dictionary_2_System::Guid_chainsaw::RadioMsgEvent_;
class LockParam;
class chainsaw::ContextID;
class UnlockParam;
class UserUnit;
class System::Action_1_chainsaw::RadioMsgEvent_;
class chainsaw::RadioMsgMovieUserData;
#pragma pack(push, 1)
class chainsaw::RadioMsgManager : public chainsaw::AppObjectBase {
public:
    class CallHandler : public chainsaw::RadioMsgHandler {
    }; // Size: 0x88

    class RecieveHandler : public chainsaw::RadioMsgHandler {
    }; // Size: 0x88

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::RadioMovieWork* _CurrRadioMovieWork_k__BackingField; // 0x10
    bool _IsActiveRadioMsg_k__BackingField; // 0x18
    bool _IsPauseRadio_k__BackingField; // 0x19
    char pad_1a[0x2];
    int32_t _CurrPhase_k__BackingField; // 0x1c
    System::Collections::Generic::Dictionary_2_chainsaw::RadioMsgID_chainsaw::RadioMsgSingleSettingData_* _RadioMsgSettingTable; // 0x20
    System::Collections::Generic::Dictionary_2_System::Guid_chainsaw::RadioMsgEvent_* _RadioMsgEventTable; // 0x28
    System::Collections::Generic::Dictionary_2_System::Guid_chainsaw::RadioMsgSetFlagSingleSettingData_* _RadioMsgSetFlagTable; // 0x30
    System::Collections::Generic::Dictionary_2_System::Guid_chainsaw::RadioMsgSetFlagSingleSettingData_* _EndRadioConvSetFlagTable; // 0x38
    chainsaw::RadioMsgHandler* _Handler; // 0x40
    bool _IsWaitEventStart; // 0x48
    bool _IsInGame; // 0x49
    char pad_4a[0x6];
    chainsaw::ContextID* _LockUser; // 0x50
    chainsaw::OccupiedMediator::LockParam* _LockParam; // 0x58
    chainsaw::OccupiedMediator::UnlockParam* _UnlockParam; // 0x60
    chainsaw::OccupiedMediator::UserUnit* _OMUnit; // 0x68
    System::Action_1_chainsaw::RadioMsgEvent_* OnTriggerRadioMsgEvent; // 0x70
    chainsaw::RadioMsgMovieUserData* RadioMovieUserData; // 0x78
}; // Size: 0x80
#pragma pack(pop)

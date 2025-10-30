#pragma once
#include ".\CharacterHeadActionDriver.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::PlayerActionTransitionUserData::TransitionData_;
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::PlayerActionTransitionUserData::Transi2577038587242609888;
class chainsaw::PlayerActionArg;
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::PlayerConditionBase_;
class chainsaw::PlayerHeadUpdater;
class System::Collections::Generic::Dictionary_2_System::UInt32_System::Boolean_;
class via::behaviortree::SetNodeInfo;
#pragma pack(push, 1)
class chainsaw::PlayerHeadActionDriver : public chainsaw::CharacterHeadActionDriver {
public:
    class ConditionUnit : public chainsaw::AppObjectBase {
    public:
        System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::PlayerConditionBase_* _ConditionDict; // 0x10
        System::Collections::Generic::Dictionary_2_System::UInt32_System::Boolean_* _ConditionCash; // 0x18
    }; // Size: 0x20

    chainsaw::PlayerHeadUpdater* _Head_k__BackingField; // 0x98
    uint32_t _CurrentAction_k__BackingField; // 0xa0
    uint32_t _CurrentDamageAction_k__BackingField; // 0xa4
    chainsaw::PlayerActionArg* _ActionArg; // 0xa8
    chainsaw::PlayerHeadActionDriver::ConditionUnit* _BtConditionUnit; // 0xb0
    chainsaw::PlayerHeadActionDriver::ConditionUnit* _MFsmConditionUnit; // 0xb8
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::PlayerActionTransitionUserData::Transi2577038587242609888* _TransitionDict; // 0xc0
    System::Collections::Generic::List_1_chainsaw::PlayerActionTransitionUserData::TransitionData_* _AllStateTransition; // 0xc8
    via::behaviortree::SetNodeInfo* _SetNodeInfo; // 0xd0
    bool _RequestActionEnd; // 0xd8
    bool _IsActiveMFsmCondition; // 0xd9
    bool _IsActiveBtCondition; // 0xda
    bool _RequestReset; // 0xdb
    uint32_t _ResetFrame; // 0xdc
    bool _NextResetTree; // 0xe0
    char pad_e1[0x7];
}; // Size: 0xe8
#pragma pack(pop)

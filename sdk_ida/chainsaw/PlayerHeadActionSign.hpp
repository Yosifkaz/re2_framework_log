#pragma once
#include "..\via\vec3.hpp"
#include ".\CharacterHeadDriver.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class via::GameObject;
class chainsaw::Timer;
class System::Action_1_chainsaw::PlayerDefine::ParryInfoType_;
class System::Collections::Generic::Dictionary_2_via::GameObject_chainsaw::ActionSignType_;
class System::Collections::Generic::HashSet_1_via::GameObject_;
class chainsaw::PlayerHeadActionSign;
class System::Action;
#pragma pack(push, 1)
class chainsaw::PlayerHeadActionSign : public chainsaw::CharacterHeadDriver {
public:
    class Info : public chainsaw::AppObjectBase {
    public:
        bool _IsEnable_k__BackingField; // 0x10
        bool _OldIsEnable_k__BackingField; // 0x11
        bool _RequestEnable_k__BackingField; // 0x12
        bool _InputTrigger_k__BackingField; // 0x13
        char pad_14[0x4];
        via::GameObject* _ActionTarget_k__BackingField; // 0x18
        bool _RequestReserve_k__BackingField; // 0x20
        bool _Accepting_k__BackingField; // 0x21
        bool _RequestAction_k__BackingField; // 0x22
        char pad_23[0x5];
        System::Collections::Generic::Dictionary_2_via::GameObject_chainsaw::ActionSignType_* _Targets_k__BackingField; // 0x28
        System::Collections::Generic::HashSet_1_via::GameObject_* _UpdateTargets_k__BackingField; // 0x30
        chainsaw::Timer* _Timer_k__BackingField; // 0x38
        chainsaw::Timer* _TargetResetTimer_k__BackingField; // 0x40
        bool _IsNormalActionSign_k__BackingField; // 0x48
        bool _OldIsNormalActionSign_k__BackingField; // 0x49
        bool _IsLargeActionSign_k__BackingField; // 0x4a
        bool _OldIsLargeActionSign_k__BackingField; // 0x4b
        bool _JustTiming_k__BackingField; // 0x4c
        bool _IsNotifyedInput_k__BackingField; // 0x4d
        char pad_4e[0x2];
        System::Collections::Generic::HashSet_1_via::GameObject_* _NotifyedInputTargets; // 0x50
    }; // Size: 0x58

    class Parry : public chainsaw::PlayerHeadActionSign::Info {
    public:
        class ParryType__ {
        }; // Size: 0x0

        class ParryType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        char pad_58[0x8];
        via::vec3 _TargetPosition_k__BackingField; // 0x60
        char pad_7c[0x4];
        bool _Successful_k__BackingField; // 0x80
        char pad_81[0x3];
        int32_t CurrentParryType; // 0x84
        chainsaw::Timer* IgnoreParryTimer; // 0x88
        int32_t _EffectType_k__BackingField; // 0x90
        char pad_94[0xc];
    }; // Size: 0xa0

    class Avoid : public chainsaw::PlayerHeadActionSign::Info {
    }; // Size: 0x58

    class ActionSignGuiUnit : public chainsaw::AppObjectBase {
    public:
        chainsaw::PlayerHeadActionSign* _Owner_k__BackingField; // 0x10
        chainsaw::Timer* _GuiCloseRestrictTimer_k__BackingField; // 0x18
        bool _IsOpenedGui_k__BackingField; // 0x20
        bool _IsOpenedSmallGui_k__BackingField; // 0x21
        bool _IsOpenedLargeGui_k__BackingField; // 0x22
        bool _RequestOpenGui_k__BackingField; // 0x23
        int32_t LastButtonType; // 0x24
    }; // Size: 0x28

    System::Action_1_chainsaw::PlayerDefine::ParryInfoType_* OnHitParry; // 0x38
    System::Action* OnHitAvoid; // 0x40
    chainsaw::Timer* _InvincibleTimer_k__BackingField; // 0x48
    bool _RequestedInvincible_k__BackingField; // 0x50
    char pad_51[0x7];
    chainsaw::PlayerHeadActionSign::Parry* _ParryInfo_k__BackingField; // 0x58
    chainsaw::PlayerHeadActionSign::Avoid* _AvoidInfo_k__BackingField; // 0x60
    chainsaw::PlayerHeadActionSign::ActionSignGuiUnit* _GuiUnit_k__BackingField; // 0x68
    bool _IsEnableParry_k__BackingField; // 0x70
    bool _RequestParryAction_k__BackingField; // 0x71
    bool _CantParry; // 0x72
    char pad_73[0x1];
    uint32_t _ParryHitFrame; // 0x74
}; // Size: 0x78
#pragma pack(pop)

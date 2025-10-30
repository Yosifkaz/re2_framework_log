#pragma once
#include ".\GmOMUnitBase.hpp"
class chainsaw::ContextID;
class chainsaw::GmInterstice;
class via::GameObject;
class System::Action_1_System::Boolean_;
class Coord__;
class chainsaw::InteractTriggerKey;
class chainsaw::MotionJackSupplier;
class chainsaw::ClapperboardSettings;
class chainsaw::GmOptionSleep;
class chainsaw::CharacterDynamicMotionBankAttacher;
#pragma pack(push, 1)
class chainsaw::GmInterstice : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass24_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmInterstice* __4__this; // 0x10
        via::GameObject* user; // 0x18
        System::Action_1_System::Boolean_* result; // 0x20
    }; // Size: 0x28

    class __c__DisplayClass12_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmInterstice* __4__this; // 0x10
        chainsaw::InteractTriggerKey* tr_key; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass14_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmInterstice* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    chainsaw::GimmickUtillity::Coord__* _OffsetsM; // 0x90
    chainsaw::GimmickUtillity::Coord__* _OffsetsF; // 0x98
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xa0
    chainsaw::ClapperboardSettings* _Clapperboard; // 0xa8
    chainsaw::GmOptionSleep* _OptionSleep; // 0xb0
    chainsaw::CharacterDynamicMotionBankAttacher* _DynamicMotAttacher; // 0xb8
    via::GameObject* _IconPosA; // 0xc0
    via::GameObject* _IconPosB; // 0xc8
    bool _HasPlayedCamera; // 0xd0
    char pad_d1[0x7];
}; // Size: 0xd8
#pragma pack(pop)

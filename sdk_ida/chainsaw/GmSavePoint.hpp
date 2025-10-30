#pragma once
#include ".\GmOMUnitBase.hpp"
class chainsaw::ContextID;
class via::GameObject;
class System::Action;
class Coord;
class chainsaw::CharacterContext;
class chainsaw::GmSavePoint;
class chainsaw::MotionJackSupplier;
class chainsaw::ClapperboardSettings;
class via::physics::Colliders;
class chainsaw::GmOptionDistance;
class chainsaw::GmOptionHide;
class Param;
class System::Func_1_System::Boolean_;
#pragma pack(push, 1)
class chainsaw::GmSavePoint : public chainsaw::GmOMUnitBase {
public:
    class __c {
    }; // Size: 0x0

    class __c__DisplayClass20_0 {
    public:
        char pad_0[0x10];
        chainsaw::ContextID* user; // 0x10
        System::Action* next; // 0x18
        chainsaw::GmSavePoint* __4__this; // 0x20
    }; // Size: 0x28

    class __c__DisplayClass30_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmSavePoint* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        bool need_reset; // 0x28
        char pad_29[0x7];
        chainsaw::CharacterContext* context; // 0x30
    }; // Size: 0x38

    chainsaw::GimmickUtillity::Coord* PartnerPosition; // 0x90
    bool _IgnoreCantUse; // 0x98
    char pad_99[0x3];
    int32_t _Rno; // 0x9c
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xa0
    chainsaw::ClapperboardSettings* _Clapperboard; // 0xa8
    via::physics::Colliders* _Cols; // 0xb0
    chainsaw::GmOptionDistance* _OptionDist; // 0xb8
    chainsaw::GmOptionHide* _OptionHide; // 0xc0
    chainsaw::CheckFlagSettings::Param* _CkForceRadio; // 0xc8
    System::Func_1_System::Boolean_* CheckSleep; // 0xd0
}; // Size: 0xd8
#pragma pack(pop)

#pragma once
#include ".\GmOMUnitBase.hpp"
class chainsaw::ContextID;
class chainsaw::MotionJackSupplier;
class chainsaw::GmPeekThrough;
class chainsaw::GmBase;
class chainsaw::ClapperboardSettings;
class via::GameObject;
class Coord;
class chainsaw::CharacterContext;
#pragma pack(push, 1)
class chainsaw::GmPeekThrough : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass10_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmPeekThrough* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    chainsaw::MotionJackSupplier* _JackSupplier; // 0x90
    chainsaw::ClapperboardSettings* _Clapperboard; // 0x98
    chainsaw::CharacterContext* _User; // 0xa0
    chainsaw::GmBase* _ParentGimmick; // 0xa8
    chainsaw::GimmickUtillity::Coord* Offset; // 0xb0
    float _InteractRange; // 0xb8
    char pad_bc[0x4];
}; // Size: 0xc0
#pragma pack(pop)

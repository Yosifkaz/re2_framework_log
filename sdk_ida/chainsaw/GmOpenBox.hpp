#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\GmOMUnitBase.hpp"
class chainsaw::GmOpenBox;
class chainsaw::MotionJackSupplier;
class chainsaw::ContextID;
class chainsaw::SetFlagSettings;
class via::GameObject;
class via::motion::MotionFsm2;
class chainsaw::ClapperboardSettings;
class via::render::Mesh;
#pragma pack(push, 1)
class chainsaw::GmOpenBox : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass14_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmOpenBox* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    via::vec3 OffsetPosition; // 0x90
    char pad_ac[0x4];
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xb0
    via::motion::MotionFsm2* _MotFsm; // 0xb8
    chainsaw::ClapperboardSettings* _Clapperboard; // 0xc0
    via::render::Mesh* _Mesh; // 0xc8
    chainsaw::SetFlagSettings* _SetFlag; // 0xd0
    chainsaw::ContextID* _User; // 0xd8
    int32_t _RnoPlay; // 0xe0
    char pad_e4[0xc];
}; // Size: 0xf0
#pragma pack(pop)

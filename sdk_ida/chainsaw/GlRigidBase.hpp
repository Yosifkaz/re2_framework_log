#pragma once
#include ".\GlBase.hpp"
#include "..\System\Enum.hpp"
class via::dynamics::RigidBodySet;
class chainsaw::SoundContainerApp;
#pragma pack(push, 1)
class chainsaw::GlRigidBase : public chainsaw::GlBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0x50
    int32_t _Rno; // 0x54
    via::dynamics::RigidBodySet* _Rigid; // 0x58
    chainsaw::SoundContainerApp* _Sound; // 0x60
    uint32_t _RigidBodyHandle; // 0x68
    char pad_6c[0x4];
}; // Size: 0x70
#pragma pack(pop)

#pragma once
#include ".\EmShellCh1c0z0ShellDummy.hpp"
#include "..\System\Enum.hpp"
class System::Action;
class via::dynamics::RigidBodySetResourceHolder;
class via::render::MeshResourceHolder;
class via::render::MeshMaterialResourceHolder;
#pragma pack(push, 1)
class chainsaw::EmShellCh1c0z0WoodShieldPartsShellDummy : public chainsaw::EmShellCh1c0z0ShellDummy {
public:
    class SetUpFase__ {
    }; // Size: 0x0

    class SetUpFase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::dynamics::RigidBodySetResourceHolder* _RigidBodySetResouce_k__BackingField; // 0x170
    System::Action* _GenerateCompleteEvent_k__BackingField; // 0x178
    int32_t _SetUpFase; // 0x180
    char pad_184[0x4];
}; // Size: 0x188
#pragma pack(pop)

#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Guid.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\AppZoneBase.hpp"
#include ".\AppObjectBase.hpp"
class via::physics::Colliders__;
#pragma pack(push, 1)
class chainsaw::MaterialZone : public chainsaw::AppZoneBase {
public:
    class SaveData : public chainsaw::AppObjectBase {
    public:
        System::Guid _SaveGuid; // 0x10
        via::vec3 _Normal; // 0x30
    }; // Size: 0x4c

    class SaveData__ {
    }; // Size: 0x0

    class Type : public via::clr::ManagedObject {
    }; // Size: 0x10

    uint32_t ZoneType; // 0x50
    char pad_54[0xc];
    via::vec3 Position; // 0x60
    char pad_7c[0x4];
    via::vec3 Normal; // 0x80
    char pad_9c[0x4];
    uint32_t _TagHash; // 0xa0
    char pad_a4[0x4];
    System::Guid _MyGuid; // 0xa8
    char pad_c8[0x8];
}; // Size: 0xd0
#pragma pack(pop)

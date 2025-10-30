#pragma once
#include ".\Ch1f8z0ChildBase.hpp"
#include "..\System\Enum.hpp"
class via::render::Mesh;
class chainsaw::NameHash;
class via::physics::RequestSetCollider;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::Ch1f8z0Eye : public chainsaw::Ch1f8z0ChildBase {
public:
    class ColId__ {
    }; // Size: 0x0

    class MeshPartsId__ {
    }; // Size: 0x0

    class ColId : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class MeshPartsId : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _BackFoot; // 0xb0
    char pad_b1[0x3];
    float _DefaultHp; // 0xb4
    chainsaw::NameHash* _NoticePointName; // 0xb8
    via::physics::RequestSetCollider* __Collider_k__BackingField; // 0xc0
    float __Hp_k__BackingField; // 0xc8
    char pad_cc[0x4];
    via::GameObject* __WeakEye_k__BackingField; // 0xd0
    int32_t _RequestState; // 0xd8
    int32_t _NowFootEyeState; // 0xdc
    via::render::Mesh* __Mesh_k__BackingField; // 0xe0
    bool __Active_k__BackingField; // 0xe8
    char pad_e9[0x3];
    uint32_t _NoticePointKeyName; // 0xec
}; // Size: 0xf0
#pragma pack(pop)

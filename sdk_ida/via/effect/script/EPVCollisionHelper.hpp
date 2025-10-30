#pragma once
#include "..\..\vec3.hpp"
#include "..\..\clr\ManagedObject.hpp"
#include "..\..\..\System\Enum.hpp"
class via::GameObject;
class via::effect::script::EPVDataElement;
class System::UInt32__;
#pragma pack(push, 1)
class via::effect::script::EPVCollisionHelper : public via::clr::ManagedObject {
public:
    class EPVCastRayInfo : public via::clr::ManagedObject {
    public:
        int32_t CallType; // 0x10
        char pad_14[0x4];
        via::GameObject* Owner; // 0x18
        via::GameObject* Parent; // 0x20
        via::effect::script::EPVDataElement* Element; // 0x28
    }; // Size: 0x30

    class EPVCastRayResult : public via::clr::ManagedObject {
    public:
        via::vec3 _position_k__BackingField; // 0x10
        char pad_2c[0x4];
        via::GameObject* _gameObject_k__BackingField; // 0x30
        uint32_t _materialId_k__BackingField; // 0x38
        char pad_3c[0x4];
        System::UInt32__* _materialAttributes_k__BackingField; // 0x40
        char pad_48[0x8];
    }; // Size: 0x50

    class EPVQueryCastRay : public via::clr::ManagedObject {
    public:
        bool _isFinished_k__BackingField; // 0x10
        bool _isHit_k__BackingField; // 0x11
        char pad_12[0xe];
        via::vec3 _position_k__BackingField; // 0x20
        char pad_3c[0x4];
        via::GameObject* _gameObject_k__BackingField; // 0x40
        uint32_t _materialId_k__BackingField; // 0x48
        char pad_4c[0x4];
        System::UInt32__* _materialAttributes_k__BackingField; // 0x50
        char pad_58[0x8];
    }; // Size: 0x60

    class EPVCastRayCallType__ {
    }; // Size: 0x0

    class EPVCastRayCallType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x10
#pragma pack(pop)

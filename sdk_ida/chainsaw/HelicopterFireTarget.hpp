#pragma once
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::ContextID;
class via::OBB__;
class chainsaw::GimmickCore;
class via::GameObject;
class chainsaw::CharacterContext;
class System::Collections::Generic::List_1_chainsaw::ContextID_;
class System::Collections::Generic::List_1_chainsaw::HelicopterFireTarget::ContextTarget_;
#pragma pack(push, 1)
class chainsaw::HelicopterFireTarget : public chainsaw::AppObjectBase {
public:
    class ContextTarget : public chainsaw::AppObjectBase {
    public:
        class GmFlagCheckMode__ {
        }; // Size: 0x0

        class GmFlagCheckMode : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        chainsaw::ContextID* _ContextID; // 0x10
        uint32_t _JointHash; // 0x18
        char pad_1c[0x4];
        via::vec3 _Offset; // 0x20
        char pad_3c[0x4];
        chainsaw::CharacterContext* _Chara; // 0x40
        via::GameObject* _Owner; // 0x48
        float _IgnoreObstacleRadius_k__BackingField; // 0x50
        char pad_54[0xc];
    }; // Size: 0x60

    class ContextTarget__ {
    }; // Size: 0x0

    class TargetType__ {
    }; // Size: 0x0

    class AreaCheckType__ {
    }; // Size: 0x0

    class TargetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class AreaCheckType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t Type; // 0x10
    char pad_14[0x4];
    System::Collections::Generic::List_1_chainsaw::ContextID_* IgnoreContextIDs; // 0x18
    uint64_t _FireTargetHash; // 0x20
    System::Collections::Generic::List_1_chainsaw::HelicopterFireTarget::ContextTarget_* ContextTargets; // 0x28
    via::vec3 WorldPosition; // 0x30
    char pad_4c[0x4];
    float TargetFixingTime; // 0x50
    float MinFireTime; // 0x54
    float _IgnoreObstacleRadius; // 0x58
    char pad_5c[0x4];
}; // Size: 0x60
#pragma pack(pop)

#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Sphere.hpp"
#include ".\NpcEmoteOrderBase.hpp"
#include "..\via\GameObjectRef.hpp"
#include "..\System\Enum.hpp"
class System::Func_1_System::Boolean_;
#pragma pack(push, 1)
class chainsaw::NpcEmoteOrderLook : public chainsaw::NpcEmoteOrderBase {
public:
    class OrderEndType__ {
    }; // Size: 0x0

    class LookActionType__ {
    }; // Size: 0x0

    class LookActionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class OrderEndType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Func_1_System::Boolean_* _HitCheck_k__BackingField; // 0x30
    int32_t _LookType; // 0x38
    int32_t _EndType; // 0x3c
    via::GameObjectRef _LookAtObject; // 0x40
    float _Time; // 0x70
    char pad_74[0x18];
}; // Size: 0x8c
#pragma pack(pop)

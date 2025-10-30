#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::VariableColliderShape__;
#pragma pack(push, 1)
class chainsaw::Ch1f2z0AreaBase : public chainsaw::AppBehaviorBase {
public:
    class AreaBase : public chainsaw::AppObjectBase {
    public:
        chainsaw::VariableColliderShape__* _Area; // 0x10
        int32_t _AreaType; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class PositionInfo : public chainsaw::AppObjectBase {
    public:
        via::vec3 _Position; // 0x10
        char pad_2c[0x14];
    }; // Size: 0x40

    bool _Registerd_k__BackingField; // 0x50
}; // Size: 0x51
#pragma pack(pop)

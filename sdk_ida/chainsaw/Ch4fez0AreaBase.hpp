#pragma once
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::VariableColliderShape__;
#pragma pack(push, 1)
class chainsaw::Ch4fez0AreaBase : public chainsaw::AppBehaviorBase {
public:
    class AreaBase : public chainsaw::AppObjectBase {
    public:
        chainsaw::VariableColliderShape__* _Area; // 0x10
        int32_t _AreaType; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    bool _Registerd_k__BackingField; // 0x50
}; // Size: 0x51
#pragma pack(pop)

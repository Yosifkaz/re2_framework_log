#pragma once
#include "..\..\vec3.hpp"
#include "..\..\Behavior.hpp"
#include "..\..\clr\ManagedObject.hpp"
#include "..\..\..\System\Enum.hpp"
class System::Object;
class via::effect::script::EffectPositionHolder;
class System::Collections::Generic::List_1_via::effect::script::EffectPositionHolder::PositionInfo_;
class via::effect::script::EffectInfoHolder;
#pragma pack(push, 1)
class via::effect::script::EffectPositionHolder : public via::Behavior {
public:
    class PositionInfo__ {
    }; // Size: 0x0

    class PositionInfo : public via::clr::ManagedObject {
    public:
        class Status__ {
        }; // Size: 0x0

        class Status : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        bool _isValid_k__BackingField; // 0x10
        char pad_11[0x7];
        System::Object* _allocationKey_k__BackingField; // 0x18
        via::vec3 _position_k__BackingField; // 0x20
        char pad_3c[0x4];
        uint32_t _no_k__BackingField; // 0x40
        int32_t _status_k__BackingField; // 0x44
        char pad_48[0x8];
        via::vec3 _startPosition_k__BackingField; // 0x50
        char pad_6c[0x4];
    }; // Size: 0x70

    class __c__DisplayClass9_0 {
    public:
        char pad_0[0x10];
        System::Object* key; // 0x10
    }; // Size: 0x18

    class _get_Positions_d__4 {
    public:
        char pad_0[0x10];
        int32_t __1__state; // 0x10
        char pad_14[0x4];
        via::effect::script::EffectPositionHolder::PositionInfo* __2__current; // 0x18
        int32_t __l__initialThreadId; // 0x20
        char pad_24[0x4];
        via::effect::script::EffectPositionHolder* __4__this; // 0x28
        int32_t _num_5__2; // 0x30
        int32_t _i_5__3; // 0x34
    }; // Size: 0x38

    char pad_48[0x8];
    System::Collections::Generic::List_1_via::effect::script::EffectPositionHolder::PositionInfo_* InfoList; // 0x50
    via::effect::script::EffectInfoHolder* InfoHolder; // 0x58
}; // Size: 0x60
#pragma pack(pop)

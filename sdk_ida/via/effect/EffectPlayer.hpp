#pragma once
#include ".\PlayerBase.hpp"
#include "..\clr\ManagedObject.hpp"
class via::effect::BindingParameter;
class via::effect::ExternParameter;
class via::effect::EffectPlayer;
class via::effect::GroupName;
class via::effect::GroupParameter;
#pragma pack(push, 1)
class via::effect::EffectPlayer : public via::effect::PlayerBase {
public:
    class WrappedArrayContainer_BindingParameters : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::effect::BindingParameter* __2__current; // 0x18
            via::effect::EffectPlayer::WrappedArrayContainer_BindingParameters* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::effect::EffectPlayer* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_ExternParameters : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::effect::ExternParameter* __2__current; // 0x18
            via::effect::EffectPlayer::WrappedArrayContainer_ExternParameters* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::effect::EffectPlayer* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_GroupNames : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::effect::GroupName* __2__current; // 0x18
            via::effect::EffectPlayer::WrappedArrayContainer_GroupNames* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::effect::EffectPlayer* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_GroupParameters : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::effect::GroupParameter* __2__current; // 0x18
            via::effect::EffectPlayer::WrappedArrayContainer_GroupParameters* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::effect::EffectPlayer* _object; // 0x10
    }; // Size: 0x18

    char pad_40[0x2c0];
}; // Size: 0x300
#pragma pack(pop)

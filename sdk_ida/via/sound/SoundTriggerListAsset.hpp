#pragma once
#include "..\clr\ManagedObject.hpp"
class via::sound::SoundTriggerElement;
class via::sound::SoundTriggerListAsset;
class via::UserData;
#pragma pack(push, 1)
class via::sound::SoundTriggerListAsset : public via::clr::ManagedObject {
public:
    class WrappedArrayContainer_SoundTriggerElement : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::sound::SoundTriggerElement* __2__current; // 0x18
            via::sound::SoundTriggerListAsset::WrappedArrayContainer_SoundTriggerElement* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::sound::SoundTriggerListAsset* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_UserData : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::UserData* __2__current; // 0x18
            via::sound::SoundTriggerListAsset::WrappedArrayContainer_UserData* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::sound::SoundTriggerListAsset* _object; // 0x10
    }; // Size: 0x18

    char pad_10[0x8];
}; // Size: 0x18
#pragma pack(pop)

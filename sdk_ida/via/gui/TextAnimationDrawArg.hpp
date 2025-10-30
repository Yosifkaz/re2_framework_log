#pragma once
#include ".\TextSpriteInfo.hpp"
#include "..\clr\ManagedObject.hpp"
class via::gui::TextAnimationDrawArg;
#pragma pack(push, 1)
class via::gui::TextAnimationDrawArg : public via::clr::ManagedObject {
public:
    class WrappedArrayContainer_TextSpriteInfoList : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0xc];
            via::gui::TextSpriteInfo __2__current; // 0x20
        }; // Size: 0xb0

        via::gui::TextAnimationDrawArg* _object; // 0x10
    }; // Size: 0x18

    char pad_10[0x8];
}; // Size: 0x18
#pragma pack(pop)

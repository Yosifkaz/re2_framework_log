#pragma once
#include ".\MaskableElement.hpp"
#include "..\clr\ManagedObject.hpp"
class via::gui::TextureInfo;
class via::gui::TextureSet;
#pragma pack(push, 1)
class via::gui::TextureSet : public via::gui::MaskableElement {
public:
    class WrappedArrayContainer_TextureInfoList : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::gui::TextureInfo* __2__current; // 0x18
            via::gui::TextureSet::WrappedArrayContainer_TextureInfoList* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::gui::TextureSet* _object; // 0x10
    }; // Size: 0x18

    char pad_60[0x70];
}; // Size: 0xd0
#pragma pack(pop)

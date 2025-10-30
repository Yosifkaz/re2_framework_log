#pragma once
#include "..\via\Size.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\via\vec2.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::SubTitleOption::CharaNameColorInfo_;
#pragma pack(push, 1)
class chainsaw::SubTitleOption : public chainsaw::AppObjectBase {
public:
    class FontSizeInfo : public via::clr::ManagedObject {
    public:
        via::Size _Size; // 0x10
        char pad_28[0x8];
        via::Size _BackGroundAddSize; // 0x30
    }; // Size: 0x48

    class FontSizeInfo__ {
    }; // Size: 0x0

    class CharaNameColorInfo : public via::clr::ManagedObject {
    public:
        int32_t _Key; // 0x10
        int32_t _Value; // 0x14
    }; // Size: 0x18

    class CharaNameColorInfo__ {
    }; // Size: 0x0

    chainsaw::SubTitleOption::FontSizeInfo__* _Size; // 0x10
    System::Collections::Generic::List_1_chainsaw::SubTitleOption::CharaNameColorInfo_* _CharacterColor; // 0x18
}; // Size: 0x20
#pragma pack(pop)

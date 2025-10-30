#pragma once
#include "..\..\..\via\clr\ManagedObject.hpp"
#include "..\..\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::mcranking::GuiUtil : public via::clr::ManagedObject {
public:
    class SkipScrollParams : public chainsaw::AppObjectBase {
    public:
        int32_t SelectedIndex; // 0x10
        int32_t CursorIndex; // 0x14
    }; // Size: 0x18

    class __c__DisplayClass2_0 {
    public:
        char pad_0[0x10];
        int64_t next; // 0x10
    }; // Size: 0x18

}; // Size: 0x10
#pragma pack(pop)

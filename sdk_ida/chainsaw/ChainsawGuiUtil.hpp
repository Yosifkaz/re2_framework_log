#pragma once
#include "..\System\Enum.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::DropItemContext;
#pragma pack(push, 1)
class chainsaw::ChainsawGuiUtil : public via::clr::ManagedObject {
public:
    class SkipScrollParams : public chainsaw::AppObjectBase {
    public:
        int32_t SelectedIndex; // 0x10
        int32_t CursorIndex; // 0x14
    }; // Size: 0x18

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass13_0 {
    public:
        char pad_0[0x10];
        int32_t next; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass24_0 {
    public:
        char pad_0[0x10];
        chainsaw::DropItemContext* dropItemContext; // 0x10
    }; // Size: 0x18

    class GridScrollMode__ {
    }; // Size: 0x0

    class GUITimeMax__ {
    }; // Size: 0x0

    class GridScrollMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class GUITimeMax : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x10
#pragma pack(pop)

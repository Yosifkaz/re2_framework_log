#pragma once
#include "..\clr\ManagedObject.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::hid::textInput : public via::clr::ManagedObject {
public:
    class TextInputResult__ {
    }; // Size: 0x0

    class TextInputArgKindDetails__ {
    }; // Size: 0x0

    class TextInputSystemMessage__ {
    }; // Size: 0x0

    class TextInputKeyboardMode__ {
    }; // Size: 0x0

    class TextInputSystemMessage : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class TextInputArgKindDetails : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class TextInputKeyboardMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class TextInputResult : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x10
#pragma pack(pop)

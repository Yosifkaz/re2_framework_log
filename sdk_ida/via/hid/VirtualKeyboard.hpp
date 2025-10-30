#pragma once
#include "..\clr\ManagedObject.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::hid::virtualKeyboard : public via::clr::ManagedObject {
public:
    class VirtualKeyboardResult__ {
    }; // Size: 0x0

    class VirtualKeyboardShowResult__ {
    }; // Size: 0x0

    class VirtualKeyboardCloseResult__ {
    }; // Size: 0x0

    class KeyboardMode__ {
    }; // Size: 0x0

    class CollapseSetting__ {
    }; // Size: 0x0

    class CustomizedDictionaryIndex__ {
    }; // Size: 0x0

    class nsw : public via::clr::ManagedObject {
    public:
        class Preset__ {
        }; // Size: 0x0

        class InputFormMode__ {
        }; // Size: 0x0

        class InvalidCharFlag__ {
        }; // Size: 0x0

        class InitialCursorPos__ {
        }; // Size: 0x0

        class TextCheckResult__ {
        }; // Size: 0x0

        class WindowMode__ {
        }; // Size: 0x0

        class InvalidButtonFlag__ {
        }; // Size: 0x0

        class TextCheckResult : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        class Preset : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        class InputFormMode : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        class InitialCursorPos : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        class WindowMode : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        class InvalidCharFlag : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        class InvalidButtonFlag : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

    }; // Size: 0x10

    class VirtualKeyboardCloseResult : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class VirtualKeyboardShowResult : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class VirtualKeyboardResult : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class KeyboardMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CollapseSetting : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CustomizedDictionaryIndex : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x10
#pragma pack(pop)

#pragma once
#include "..\..\System\Enum.hpp"
#include "..\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class via::network::donburi : public via::clr::ManagedObject {
public:
    class StreamDir__ {
    }; // Size: 0x0

    class error : public via::clr::ManagedObject {
    public:
        class Cause__ {
        }; // Size: 0x0

        class Cause : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

    }; // Size: 0x10

    class StreamDir : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x10
#pragma pack(pop)

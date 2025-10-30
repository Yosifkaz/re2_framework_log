#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class soundlib::SoundUtility : public via::clr::ManagedObject {
public:
    class BitOperation : public via::clr::ManagedObject {
    }; // Size: 0x10

    class LogLevel__ {
    }; // Size: 0x0

    class LogLevel : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x10
#pragma pack(pop)

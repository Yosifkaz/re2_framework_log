#pragma once
#include "..\..\..\System\Enum.hpp"
#include "..\NativeDeviceBase.hpp"
#pragma pack(push, 1)
class via::hid::hmd::MorpheusDevice : public via::hid::NativeDeviceBase {
public:
    class Status__ {
    }; // Size: 0x0

    class StartResult__ {
    }; // Size: 0x0

    class StereoEye__ {
    }; // Size: 0x0

    class FovType__ {
    }; // Size: 0x0

    class ReprojectionType__ {
    }; // Size: 0x0

    class StereoEye : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class FovType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ReprojectionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Status : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class StartResult : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_f8[0x48];
}; // Size: 0x140
#pragma pack(pop)

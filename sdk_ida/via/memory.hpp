#pragma once
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class via::memory {
public:
    class AllocatorType__ {
    }; // Size: 0x0

    class InstanceType__ {
    }; // Size: 0x0

    class PerfCounterType__ {
    }; // Size: 0x0

    class AllocPolicy__ {
    }; // Size: 0x0

    class CounterType__ {
    }; // Size: 0x0

    class DebugMode__ {
    }; // Size: 0x0

    class PageCollectionTarget__ {
    }; // Size: 0x0

    class PerfCounterType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class AllocatorType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CounterType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class InstanceType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class AllocPolicy : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DebugMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class PageCollectionTarget : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class detail {
    public:
        class simd {
        }; // Size: 0x0

        class tls {
        }; // Size: 0x0

        class utility {
        }; // Size: 0x0

    }; // Size: 0x0

}; // Size: 0x0
#pragma pack(pop)

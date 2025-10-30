#pragma once
#include ".\Service.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::storage::ProprietaryDLC : public via::storage::Service {
public:
    class MountStatus__ {
    }; // Size: 0x0

    class DeletionStatus__ {
    }; // Size: 0x0

    class DownloadStatus__ {
    }; // Size: 0x0

    class ErrorReason__ {
    }; // Size: 0x0

    class DeletionStatus : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DownloadStatus : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ErrorReason : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class MountStatus : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x10
#pragma pack(pop)

#pragma once
#include "..\clr\ManagedObject.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::hid::gamePlayer : public via::clr::ManagedObject {
public:
    class AssignMethodType__ {
    }; // Size: 0x0

    class DeviceSelectionRule__ {
    }; // Size: 0x0

    class PlayerOtherDeviceHandling__ {
    }; // Size: 0x0

    class PlayerOtherDeviceHandlingCaps__ {
    }; // Size: 0x0

    class AccountPickerShowRule__ {
    }; // Size: 0x0

    class AccountPickerResult__ {
    }; // Size: 0x0

    class DevicePickerShowRule__ {
    }; // Size: 0x0

    class DevicePickerResult__ {
    }; // Size: 0x0

    class DialogShowingState__ {
    }; // Size: 0x0

    class AutoDeviceSelectionFlag__ {
    }; // Size: 0x0

    class AutoPlayFlag__ {
    }; // Size: 0x0

    class AccountPickerResult : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DevicePickerResult : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class AssignMethodType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class PlayerOtherDeviceHandlingCaps : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    class PlayerOtherDeviceHandling : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DeviceSelectionRule : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class AutoDeviceSelectionFlag : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class AutoPlayFlag : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DialogShowingState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class AccountPickerShowRule : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DevicePickerShowRule : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x10
#pragma pack(pop)

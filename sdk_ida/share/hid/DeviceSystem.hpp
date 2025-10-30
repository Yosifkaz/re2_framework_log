#pragma once
#include "..\..\AppSingletonBase.hpp"
#include "..\..\via\clr\ManagedObject.hpp"
class share::hid::DeviceSystem;
class via::hid::NativeDeviceBase;
class System::Collections::Generic::Dictionary_2_share::hid::User_System::Collections::Generic::List_1_share::hid::D2295698940769440999;
class System::Collections::Generic::List_1_share::hid::DeviceSystem::LinkRequest_;
class share::PrefabController;
class System::Action_1_share::hid::CommandTag_;
class System::Collections::Generic::LinkedList_1_via::hid::GamePadDevice_;
#pragma pack(push, 1)
class share::hid::DeviceSystem : public AppSingletonBase {
public:
    class LinkRequest : public via::clr::ManagedObject {
    public:
        int32_t _User_k__BackingField; // 0x10
        char pad_14[0x4];
        via::hid::NativeDeviceBase* _NativeDevice_k__BackingField; // 0x18
        bool _Completed_k__BackingField; // 0x20
        char pad_21[0x7];
    }; // Size: 0x28

    class LinkRequest__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass73_0 {
    public:
        char pad_0[0x10];
        int32_t user; // 0x10
        char pad_14[0x4];
        share::hid::DeviceSystem* __4__this; // 0x18
    }; // Size: 0x20

    System::Collections::Generic::Dictionary_2_share::hid::User_System::Collections::Generic::List_1_share::hid::D2295698940769440999* _Devices_k__BackingField; // 0x10
    share::PrefabController* _Prefab_k__BackingField; // 0x18
    System::Collections::Generic::List_1_share::hid::DeviceSystem::LinkRequest_* _LinkRequests_k__BackingField; // 0x20
    System::Collections::Generic::LinkedList_1_via::hid::GamePadDevice_* _LastInputGamePadDevices_k__BackingField; // 0x28
    int32_t _HIDInputMode_k__BackingField; // 0x30
    uint32_t _ActiveCommand; // 0x34
    System::Action_1_share::hid::CommandTag_* OnChangedActiveCommandTag; // 0x38
}; // Size: 0x40
#pragma pack(pop)

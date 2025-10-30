#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include "..\share\AppBehaviorBase.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::ExecutionPermitterBehavior : public share::AppBehaviorBase {
public:
    class ExecutionPermitterSettings : public via::clr::ManagedObject {
    public:
        System::String* Key; // 0x10
        uint32_t Capacity; // 0x18
        uint32_t Interval; // 0x1c
    }; // Size: 0x20

    class ExecutionPermitterSettings__ {
    }; // Size: 0x0

    chainsaw::ExecutionPermitterBehavior::ExecutionPermitterSettings__* _SettingList; // 0x50
}; // Size: 0x58
#pragma pack(pop)

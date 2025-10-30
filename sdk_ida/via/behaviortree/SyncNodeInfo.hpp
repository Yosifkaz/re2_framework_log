#pragma once
#include "..\clr\ManagedObject.hpp"
class System::String;
class via::behaviortree::FSMTagArray;
#pragma pack(push, 1)
class via::behaviortree::SyncNodeInfo : public via::clr::ManagedObject {
public:
    uint64_t ID; // 0x10
    System::String* Name; // 0x18
    via::behaviortree::FSMTagArray* Tag; // 0x20
}; // Size: 0x28
#pragma pack(pop)

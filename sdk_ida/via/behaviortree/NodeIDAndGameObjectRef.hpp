#pragma once
#include "..\GameObjectRef.hpp"
#include "..\clr\ManagedObject.hpp"
class via::behaviortree::NodeIDRef;
#pragma pack(push, 1)
class via::behaviortree::NodeIDAndGameObjectRef : public via::clr::ManagedObject {
public:
    via::behaviortree::NodeIDRef* Node; // 0x10
    via::GameObjectRef GameObject; // 0x18
}; // Size: 0x48
#pragma pack(pop)

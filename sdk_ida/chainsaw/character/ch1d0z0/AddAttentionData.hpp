#pragma once
#include "..\..\..\via\clr\ManagedObject.hpp"
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::character::ch1d0z0::AddAttentionData : public via::clr::ManagedObject {
public:
    via::GameObject* Target; // 0x10
    via::GameObject* TargetOwner; // 0x18
}; // Size: 0x20
#pragma pack(pop)

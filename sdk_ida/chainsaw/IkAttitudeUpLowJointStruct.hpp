#pragma once
#include "..\via\clr\ManagedObject.hpp"
class via::Joint;
#pragma pack(push, 1)
class chainsaw::IkAttitudeUpLowJointStruct : public via::clr::ManagedObject {
public:
    via::Joint* _Head_k__BackingField; // 0x10
    via::Joint* _Spine1_k__BackingField; // 0x18
    via::Joint* _Hip_k__BackingField; // 0x20
    via::Joint* _LFoot_k__BackingField; // 0x28
    via::Joint* _RFoot_k__BackingField; // 0x30
}; // Size: 0x38
#pragma pack(pop)

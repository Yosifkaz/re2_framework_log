#pragma once
#include "..\via\clr\ManagedObject.hpp"
class via::Joint;
#pragma pack(push, 1)
class chainsaw::IkAttitudeSingleJointStruct : public via::clr::ManagedObject {
public:
    via::Joint* _Hip_k__BackingField; // 0x10
}; // Size: 0x18
#pragma pack(pop)

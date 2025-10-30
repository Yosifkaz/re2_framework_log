#pragma once
#include "..\clr\ManagedObject.hpp"
class via::userdata::Variable;
#pragma pack(push, 1)
class via::userdata::VariableHandleBase : public via::clr::ManagedObject {
public:
    via::userdata::Variable* _Variable_k__BackingField; // 0x10
}; // Size: 0x18
#pragma pack(pop)

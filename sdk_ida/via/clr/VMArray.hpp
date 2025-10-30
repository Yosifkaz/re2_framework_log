#pragma once
#include ".\ManagedObject.hpp"
#pragma pack(push, 1)
class via::clr::VMArray : public via::clr::ManagedObject {
    char pad_10[0x18];
}; // Size: 0x28
#pragma pack(pop)

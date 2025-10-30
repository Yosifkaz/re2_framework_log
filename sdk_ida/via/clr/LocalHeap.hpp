#pragma once
#include ".\ManagedObject.hpp"
#pragma pack(push, 1)
class via::clr::LocalHeap : public via::clr::ManagedObject {
    char pad_10[0xfd0];
}; // Size: 0xfe0
#pragma pack(pop)

#pragma once
#include ".\AppObjectBase.hpp"
class System::UInt32__;
#pragma pack(push, 1)
class chainsaw::AcJointHash : public chainsaw::AppObjectBase {
public:
    System::UInt32__* Slots; // 0x10
    System::UInt32__* ISlots; // 0x18
}; // Size: 0x20
#pragma pack(pop)

#pragma once
#include "..\..\..\via\clr\ManagedObject.hpp"
class System::Int32__;
#pragma pack(push, 1)
class System::Collections::Generic::BitHelper : public via::clr::ManagedObject {
public:
    System::Int32__* mArray; // 0x10
    int32_t mLength; // 0x18
    char pad_1c[0x4];
}; // Size: 0x20
#pragma pack(pop)

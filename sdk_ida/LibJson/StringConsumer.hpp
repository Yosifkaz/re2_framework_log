#pragma once
#include "..\via\clr\ManagedObject.hpp"
class System::String;
#pragma pack(push, 1)
class LibJson::StringConsumer : public via::clr::ManagedObject {
public:
    int32_t Pt; // 0x10
    char pad_14[0x4];
    System::String* RawString; // 0x18
    int32_t RawLength; // 0x20
    char pad_24[0x4];
}; // Size: 0x28
#pragma pack(pop)

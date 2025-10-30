#pragma once
#include "..\..\via\clr\ManagedObject.hpp"
class System::String;
#pragma pack(push, 1)
class System::Text::EncodingInfo : public via::clr::ManagedObject {
public:
    int32_t mCodePage; // 0x10
    char pad_14[0x4];
    System::String* mEncodingName; // 0x18
    System::String* mDisplayName; // 0x20
}; // Size: 0x28
#pragma pack(pop)

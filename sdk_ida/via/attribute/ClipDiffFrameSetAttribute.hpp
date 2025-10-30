#pragma once
#include "..\..\System\Attribute.hpp"
class System::String;
#pragma pack(push, 1)
class via::attribute::ClipDiffFrameSetAttribute : public System::Attribute {
public:
    System::String* _PrevFrameDiffName; // 0x10
    System::String* _NextFrameDiffName; // 0x18
}; // Size: 0x20
#pragma pack(pop)

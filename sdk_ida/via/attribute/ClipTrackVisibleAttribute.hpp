#pragma once
#include "..\..\System\Attribute.hpp"
#pragma pack(push, 1)
class via::attribute::ClipTrackVisibleAttribute : public System::Attribute {
public:
    bool _TrackVisible; // 0x10
}; // Size: 0x11
#pragma pack(pop)

#pragma once
#include "..\..\via\motion\Tracks.hpp"
#pragma pack(push, 1)
class app::tram::TramTrack : public via::motion::Tracks {
public:
    bool MaxStartFrame; // 0x10
}; // Size: 0x11
#pragma pack(pop)

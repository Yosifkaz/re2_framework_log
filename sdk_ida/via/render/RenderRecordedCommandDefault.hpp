#pragma once
#include ".\RenderRecordedCommand.hpp"
#pragma pack(push, 1)
class via::render::RenderRecordedCommandDefault : public via::render::RenderRecordedCommand {
    char pad_10[0x28];
}; // Size: 0x38
#pragma pack(pop)

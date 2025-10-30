#pragma once
#include ".\RenderResource.hpp"
#pragma pack(push, 1)
class via::render::RenderTargetView : public via::render::RenderResource {
    char pad_10[0x80];
}; // Size: 0x90
#pragma pack(pop)

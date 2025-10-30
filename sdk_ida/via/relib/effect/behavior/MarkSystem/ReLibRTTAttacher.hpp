#pragma once
#include "..\..\..\..\Behavior.hpp"
class via::render::Mesh;
class via::relib::effect::behavior::ReLibMarkStampController;
class via::render::Stamp;
class via::render::RenderTargetTextureResourceHolder;
#pragma pack(push, 1)
class via::relib::effect::behavior::MarkSystem::ReLibRTTAttacher : public via::Behavior {
public:
    char pad_48[0x8];
    uint32_t UseID; // 0x50
    bool IsAutoSetRTT; // 0x54
    char pad_55[0x3];
    via::render::Stamp* StampComp; // 0x58
    via::render::Mesh* MeshComp; // 0x60
    via::relib::effect::behavior::ReLibMarkStampController* StampController; // 0x68
    via::render::RenderTargetTextureResourceHolder* GetRTT; // 0x70
}; // Size: 0x78
#pragma pack(pop)

#pragma once
#include ".\ChainsawGuiBehaviorBase.hpp"
class via::render::TextureResourceHolder;
class via::gui::Texture;
#pragma pack(push, 1)
class chainsaw::WakeUpSlidesGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    via::render::TextureResourceHolder* _DefTexture; // 0x1e8
    via::gui::Texture* _TargetTexture; // 0x1f0
}; // Size: 0x1f8
#pragma pack(pop)

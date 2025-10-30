#pragma once
#include "..\via\Size.hpp"
#include ".\AppBehaviorBase.hpp"
class via::gui::GUIController;
class via::gui::Texture;
class via::render::TextureResourceHolder;
#pragma pack(push, 1)
class chainsaw::DevelopTextureGuiBehavior : public chainsaw::AppBehaviorBase {
public:
    via::gui::GUIController* GuiController; // 0x50
    via::render::TextureResourceHolder* _TextureResourceHolder; // 0x58
    via::Size _TextureSize; // 0x60
}; // Size: 0x78
#pragma pack(pop)

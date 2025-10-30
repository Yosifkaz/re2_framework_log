#pragma once
#include ".\AppBehaviorBase.hpp"
class via::render::TextureResourceHolder;
#pragma pack(push, 1)
class chainsaw::RichTutorialTextureRegister : public chainsaw::AppBehaviorBase {
public:
    int32_t _RichTutorialID_k__BackingField; // 0x50
    bool _IsFinalized_k__BackingField; // 0x54
    char pad_55[0x3];
    via::render::TextureResourceHolder* _TextureResourceHolder; // 0x58
}; // Size: 0x60
#pragma pack(pop)

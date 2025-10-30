#pragma once
#include "..\..\via\UserData.hpp"
class MaterialParameter__;
#pragma pack(push, 1)
class app::render::MaterialAnimationUserData : public via::UserData {
public:
    app::render::MaterialAnimation::MaterialParameter__* _MaterialParams; // 0x20
}; // Size: 0x28
#pragma pack(pop)

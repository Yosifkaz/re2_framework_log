#pragma once
#include ".\AppBehaviorBase.hpp"
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::SoundManagerUpdaterRegister : public chainsaw::AppBehaviorBase {
public:
    int32_t _UpdatePositionDivCnt; // 0x50
    char pad_54[0x4];
    via::GameObject* _UpdaterObj; // 0x58
}; // Size: 0x60
#pragma pack(pop)

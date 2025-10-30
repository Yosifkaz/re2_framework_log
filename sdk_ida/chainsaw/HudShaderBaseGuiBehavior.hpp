#pragma once
#include ".\ChainsawGuiBehaviorBase.hpp"
class chainsaw::ChainsawGuiCloseParamBase;
#pragma pack(push, 1)
class chainsaw::HudShaderBaseGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    chainsaw::ChainsawGuiCloseParamBase* _CloseParamCache; // 0x1e8
}; // Size: 0x1f0
#pragma pack(pop)

#pragma once
#include ".\GuiOpenParamBase.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\GuiCloseParamBase.hpp"
#pragma pack(push, 1)
class chainsaw::SelectBrightnessBlackboardBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class CloseParam : public chainsaw::GuiCloseParamBase {
    }; // Size: 0x10

    class OpenParam : public chainsaw::GuiOpenParamBase {
    }; // Size: 0x10

    chainsaw::SelectBrightnessBlackboardBehavior::OpenParam* _OpenParam; // 0x1e8
    chainsaw::SelectBrightnessBlackboardBehavior::CloseParam* _CloseParam; // 0x1f0
}; // Size: 0x1f8
#pragma pack(pop)

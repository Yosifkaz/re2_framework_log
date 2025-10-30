#pragma once
#include ".\ChainsawGuiCloseParamBase.hpp"
#include ".\MapSceneBaseGuiBehavior.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
class via::gui::Panel;
class chainsaw::MapDecorationMaskController;
#pragma pack(push, 1)
class chainsaw::MapScenePlaneGuiBehavior : public chainsaw::MapSceneBaseGuiBehavior {
public:
    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    }; // Size: 0x10

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    chainsaw::MapDecorationMaskController* _DecorationMaskController_k__BackingField; // 0x220
    chainsaw::MapScenePlaneGuiBehavior::OpenParam* _OpenParam; // 0x228
    via::gui::Panel* MapDecorationScalePanel; // 0x230
    via::gui::Panel* MapDecorationMovePanel; // 0x238
}; // Size: 0x240
#pragma pack(pop)

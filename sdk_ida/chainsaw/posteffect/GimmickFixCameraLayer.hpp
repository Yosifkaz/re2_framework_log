#pragma once
#include ".\LayerBase.hpp"
#include "..\..\System\Enum.hpp"
class chainsaw::posteffect::param::DepthOfField;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::posteffect::GimmickFixCameraLayer : public chainsaw::posteffect::LayerBase {
public:
    class Condition__ {
    }; // Size: 0x0

    class Condition : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::GameObject* _DefaultParamGameObject; // 0x60
    via::GameObject* _DOFOnlyParamGameObject; // 0x68
    chainsaw::posteffect::param::DepthOfField* _DefaultParam; // 0x70
}; // Size: 0x78
#pragma pack(pop)

#pragma once
#include ".\LayerBase.hpp"
#include "..\..\System\Enum.hpp"
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::posteffect::KeyTreasureLayer : public chainsaw::posteffect::LayerBase {
public:
    class LayerType__ {
    }; // Size: 0x0

    class LayerType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::GameObject* _KeyParamGameObject; // 0x60
    via::GameObject* _TreasureParamGameObject; // 0x68
}; // Size: 0x70
#pragma pack(pop)

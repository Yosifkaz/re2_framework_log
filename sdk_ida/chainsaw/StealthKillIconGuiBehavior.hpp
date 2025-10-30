#pragma once
#include "..\via\vec3.hpp"
#include ".\GuiOpenParamBase.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include "..\System\Enum.hpp"
class via::GameObject;
class via::gui::Panel;
class via::gui::Texture;
#pragma pack(push, 1)
class chainsaw::StealthKillIconGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class OpenParam : public chainsaw::GuiOpenParamBase {
    public:
        float DispTime; // 0x10
        char pad_14[0x4];
        via::GameObject* OwnerGameObject; // 0x18
        via::vec3 Offset; // 0x20
        bool IsBulletFull; // 0x3c
        char pad_3d[0x3];
    }; // Size: 0x40

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    float _RemainingDisplayTimeSec_k__BackingField; // 0x1ec
    float _CurrDurabilityProportion_k__BackingField; // 0x1f0
    int32_t _CurrDurabilityLevel_k__BackingField; // 0x1f4
    int32_t _PrevItemId_k__BackingField; // 0x1f8
    int32_t _CurrItemId_k__BackingField; // 0x1fc
    chainsaw::StealthKillIconGuiBehavior::OpenParam* _OpenParam; // 0x200
    via::GameObject* _CameraGameObject; // 0x208
    int32_t _TargetCameraRole; // 0x210
    char pad_214[0x4];
    via::gui::Panel* _NonePanel; // 0x218
    via::gui::Panel* _BgPanel; // 0x220
    via::gui::Panel* _GaugePanel; // 0x228
    via::gui::Panel* _TextPanel; // 0x230
    via::gui::Panel* _IconPanel; // 0x238
    via::gui::Texture* _IconTex; // 0x240
    via::gui::Texture* _IconBaseTex; // 0x248
    float _Threshold; // 0x250
    char pad_254[0x4];
}; // Size: 0x258
#pragma pack(pop)

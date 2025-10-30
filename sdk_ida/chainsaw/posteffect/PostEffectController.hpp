#pragma once
#include "..\AppBehaviorBase.hpp"
class via::GameObject;
class chainsaw::MainCameraController;
class chainsaw::posteffect::ColorCorrectController;
class chainsaw::posteffect::PostEffectControllerUnitRoot__;
class System::Collections::Generic::List_1_chainsaw::posteffect::LayerBase_;
class chainsaw::posteffect::RenderOutputController;
class chainsaw::posteffect::MotionBlurController;
class chainsaw::posteffect::ToneMapController;
class via::render::CaptureToTexture;
class via::render::ShadowQualityControl;
class chainsaw::posteffect::DamageLayer;
class chainsaw::posteffect::GameOverLayer;
#pragma pack(push, 1)
class chainsaw::posteffect::PostEffectController : public chainsaw::AppBehaviorBase {
public:
    class __c__70_1__0_ {
    }; // Size: 0x0

    class __c__70_1__T__application__Version=0 {
    public:
        class _0 {
        public:
            class _0 {
            public:
                class _0__Culture=neutral16247460297848115018 {
                }; // Size: 0x0

            }; // Size: 0x0

        }; // Size: 0x0

    }; // Size: 0x0

    class __c__70_1___0_ {
    }; // Size: 0x0

    class __c__70_1_chainsaw {
    public:
        class posteffect {
        public:
            class GrappleLayer_ {
            }; // Size: 0x0

            class BinocularLayer_ {
            }; // Size: 0x0

            class GimmickFixCameraLayer_ {
            }; // Size: 0x0

            class DefaultLayer_ {
            }; // Size: 0x0

            class ZoneLayer_ {
            }; // Size: 0x0

            class EventLayer_ {
            }; // Size: 0x0

            class GameOverLayer_ {
            }; // Size: 0x0

            class DamageLayer_ {
            }; // Size: 0x0

            class ScopeLayer_ {
            }; // Size: 0x0

            class InventoryLayer_ {
            }; // Size: 0x0

            class PhotoModeLayer_ {
            }; // Size: 0x0

            class MainMenuLayer_ {
            }; // Size: 0x0

            class KeyTreasureLayer_ {
            }; // Size: 0x0

        }; // Size: 0x0

    }; // Size: 0x0

    via::GameObject* _CameraObject_k__BackingField; // 0x50
    chainsaw::MainCameraController* _CameraController_k__BackingField; // 0x58
    System::Collections::Generic::List_1_chainsaw::posteffect::LayerBase_* _LayerList_k__BackingField; // 0x60
    chainsaw::posteffect::PostEffectControllerUnitRoot__* _PostEffectControllerList_k__BackingField; // 0x68
    chainsaw::posteffect::RenderOutputController* _RenderOutputController_k__BackingField; // 0x70
    chainsaw::posteffect::ColorCorrectController* _ColorCorrectController_k__BackingField; // 0x78
    chainsaw::posteffect::MotionBlurController* _MotionBlurController_k__BackingField; // 0x80
    chainsaw::posteffect::ToneMapController* _ToneMapController_k__BackingField; // 0x88
    via::render::CaptureToTexture* _CaptureToTexture_k__BackingField; // 0x90
    via::render::ShadowQualityControl* _ShadowQualityControl_k__BackingField; // 0x98
    int32_t _Role; // 0xa0
    char pad_a4[0x4];
    via::GameObject* _AtmosphereRef; // 0xa8
    via::GameObject* _CloudscapeRef; // 0xb0
    chainsaw::posteffect::DamageLayer* _DamageLayerRef; // 0xb8
    chainsaw::posteffect::GameOverLayer* _GameOverLayerRef; // 0xc0
    int32_t _UpdateDelayer; // 0xc8
    bool _FastShadowPS4; // 0xcc
    char pad_cd[0x3];
}; // Size: 0xd0
#pragma pack(pop)

#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class via::render::CaptureToTexture;
class via::render::RenderTargetTextureResourceHolder;
class via::gui::GUI;
class chainsaw::Timer;
class via::mlsupport::StyleTransfer;
#pragma pack(push, 1)
class chainsaw::StyleTransferBehavior : public chainsaw::AppBehaviorBase {
public:
    class StyleModel__ {
    }; // Size: 0x0

    class Routine__ {
    }; // Size: 0x0

    class StyleModel : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Routine : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrentStyleModel_k__BackingField; // 0x50
    int32_t _CurrentRoutine_k__BackingField; // 0x54
    bool _RequestStyleChange_k__BackingField; // 0x58
    bool _IsTransferComplete_k__BackingField; // 0x59
    bool _IsUpdateStyle_k__BackingField; // 0x5a
    char pad_5b[0x5];
    via::render::RenderTargetTextureResourceHolder* _CameraRenderTargetTexture; // 0x60
    float _ConvertIntervalTime; // 0x68
    bool _IsAutoTransfer; // 0x6c
    bool _SaveDisableStreamingTextureFlag; // 0x6d
    char pad_6e[0x2];
    int32_t _IntervalFrame; // 0x70
    char pad_74[0x4];
    via::gui::GUI* _GUIComponent; // 0x78
    via::render::CaptureToTexture* _CaptureToTexture; // 0x80
    chainsaw::Timer* _AutoTransferIntervalTimer; // 0x88
    via::mlsupport::StyleTransfer* _StyleTransfer; // 0x90
    int32_t _NetworkIndex; // 0x98
    bool _IsRunning; // 0x9c
    char pad_9d[0x3];
}; // Size: 0xa0
#pragma pack(pop)

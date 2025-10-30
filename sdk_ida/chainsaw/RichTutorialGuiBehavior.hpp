#pragma once
#include "..\System\Nullable_1_System\Boolean_.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include "..\System\Enum.hpp"
class via::gui::Text;
class chainsaw::RichTutorialGuiBehavior;
class System::String;
class CameraControlType__;
class System::Action;
class via::gui::Panel;
class via::gui::Texture;
class via::render::TextureResourceHolder;
class chainsaw::gui::RichTutorialData;
#pragma pack(push, 1)
class chainsaw::RichTutorialGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        int32_t RichTutorialID; // 0x10
        char pad_14[0x4];
        System::Action* OnOpen; // 0x18
        System::Action* OnEnd; // 0x20
    }; // Size: 0x28

    class __c__DisplayClass81_0 {
    public:
        char pad_0[0x10];
        chainsaw::RichTutorialGuiBehavior* __4__this; // 0x10
        int32_t movieId; // 0x18
    }; // Size: 0x1c

    class Step__ {
    }; // Size: 0x0

    class STATE__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class STATE : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::String* STATE_FEED_PAGE; // 0x1e8
    System::String* STATE_BACK_PAGE; // 0x1f0
    chainsaw::CameraDefine::CameraControlType__* _ForceEndCameraTypes; // 0x1f8
    int32_t _CurrStep_k__BackingField; // 0x200
    int32_t _CurrTargetID_k__BackingField; // 0x204
    int32_t _CurrTargetTextureID_k__BackingField; // 0x208
    int32_t _CurrTargetMovieID_k__BackingField; // 0x20c
    bool _IsEnableShow_k__BackingField; // 0x210
    System::Nullable_1_System::Boolean_ _IsLoadTex_k__BackingField; // 0x211
    char pad_223[0x5];
    chainsaw::gui::RichTutorialData* _CurrTargetData; // 0x228
    via::gui::Panel* _PageMovePanel; // 0x230
    via::gui::Panel* _ImageMovePanel; // 0x238
    via::gui::Panel* _CursorLeftPanel; // 0x240
    via::gui::Panel* _CursorRightPanel; // 0x248
    via::gui::Panel* _BlackBoard; // 0x250
    via::gui::Text* _TitleText00; // 0x258
    via::gui::Text* _BodyText00; // 0x260
    via::gui::Text* _TitleText01; // 0x268
    via::gui::Text* _BodyText01; // 0x270
    via::gui::Panel* _MoviePanel; // 0x278
    via::gui::Texture* _TutorialTex; // 0x280
    via::gui::Panel* _GuidePanel; // 0x288
    via::gui::Text* _GuideText; // 0x290
    int32_t _CurrentPage; // 0x298
    int32_t _PageMax; // 0x29c
    bool _IsGuideButtonDisp; // 0x2a0
    bool _IsGuideButtonTimeCheck; // 0x2a1
    bool _IsEndPageDisp; // 0x2a2
    char pad_2a3[0x1];
    float _GuideButtonDispTimer; // 0x2a4
    float _GuideButtonEnableTime; // 0x2a8
    float _TimeoutTimer; // 0x2ac
}; // Size: 0x2b0
#pragma pack(pop)

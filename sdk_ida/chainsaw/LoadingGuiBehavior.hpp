#pragma once
#include "..\System\Enum.hpp"
#include ".\GuiOpenParamBase.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::LoadingGuiUserdata;
class System::Func_1_System::Boolean_;
class via::gui::ScrollList;
class via::gui::Panel;
class System::Action;
class System::Func_1_System::Single_;
class via::gui::Text;
class System::Collections::Generic::Dictionary_2_chainsaw::TipsTextureID_via::render::TextureResourceHolder_;
class System::Collections::Generic::List_1_chainsaw::LoadingTipsMessageUseData::LoadingTipsMessageParam_;
class via::gui::MaterialText__;
class via::gui::Texture;
class via::gui::HitArea;
#pragma pack(push, 1)
class chainsaw::LoadingGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class OpenParam : public chainsaw::GuiOpenParamBase {
    public:
        System::Func_1_System::Boolean_* IsCompletedLoading; // 0x10
        System::Action* CallbackOnOpened; // 0x18
        System::Action* CallbackOnCompleted; // 0x20
        System::Action* CallbackOnClosed; // 0x28
        System::Func_1_System::Single_* CallbackOnLoadingGaugeUpdate; // 0x30
        int32_t LoadingType; // 0x38
        char pad_3c[0x4];
    }; // Size: 0x40

    class TipsTextureEqualityComparer : public via::clr::ManagedObject {
    }; // Size: 0x10

    class Step__ {
    }; // Size: 0x0

    class SelectType__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SelectType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    char pad_1ec[0x4];
    chainsaw::LoadingGuiUserdata* LoadingUserData; // 0x1f0
    chainsaw::LoadingGuiBehavior::OpenParam* _OpenParam; // 0x1f8
    System::Collections::Generic::List_1_chainsaw::LoadingTipsMessageUseData::LoadingTipsMessageParam_* _TipsList; // 0x200
    int32_t _TipsIndex; // 0x208
    char pad_20c[0x4];
    System::Collections::Generic::Dictionary_2_chainsaw::TipsTextureID_via::render::TextureResourceHolder_* _BgList; // 0x210
    bool _IsSkipped; // 0x218
    bool _IsPaging; // 0x219
    bool _IsTipsSetUpped; // 0x21a
    bool _IsActive; // 0x21b
    bool _IsWaitTexLoad; // 0x21c
    char pad_21d[0x3];
    float _SkipWaitCount; // 0x220
    float _InputDelayTimer; // 0x224
    int32_t _SelectType; // 0x228
    int32_t _GuiType; // 0x22c
    via::gui::Panel* _GaugePanel; // 0x230
    via::gui::Text* _RateNumText; // 0x238
    via::gui::Panel* _Text; // 0x240
    via::gui::Panel* _StoryPanel; // 0x248
    via::gui::Panel* _TipsText; // 0x250
    via::gui::Panel* _PageGuide; // 0x258
    via::gui::Panel* _TipsPage; // 0x260
    via::gui::MaterialText__* _TipsHeader; // 0x268
    via::gui::MaterialText__* _TipsDetail; // 0x270
    via::gui::ScrollList* _PageList; // 0x278
    via::gui::Panel* _CursorR; // 0x280
    via::gui::Panel* _CursorL; // 0x288
    via::gui::Texture* _CursorTex; // 0x290
    via::gui::HitArea* _CursorRHitArea; // 0x298
    via::gui::Panel* _LoadingMeterPanel; // 0x2a0
    via::gui::Panel* _SkipGuide; // 0x2a8
    via::gui::Panel* _SkipGauge; // 0x2b0
    via::gui::Panel* _BackgroundPanel; // 0x2b8
    via::gui::Texture* _BackgroundTexture; // 0x2c0
}; // Size: 0x2c8
#pragma pack(pop)

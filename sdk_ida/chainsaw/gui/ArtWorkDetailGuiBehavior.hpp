#pragma once
#include "..\..\via\Size.hpp"
#include "..\AppObjectBase.hpp"
#include "..\ChainsawGuiBehaviorBase.hpp"
#include "..\ChainsawGuiCloseParamBase.hpp"
#include "..\ChainsawGuiOpenParamBase.hpp"
#include "..\..\System\Enum.hpp"
class System::Collections::Generic::Dictionary_2_chainsaw::ArtWorkId_chainsaw::ArtWorkProgress_;
class via::render::TextureResourceHolder;
class chainsaw::ArtWorkSetting__;
class via::gui::Text;
class System::Action_1_System::Int32_;
class System::Action_1_chainsaw::ArtWorkId_;
class System::Action;
class via::gui::Texture;
class via::gui::Panel;
class System::Collections::Generic::Dictionary_2_chainsaw::ArtWorkId_chainsaw::ArtWorkTextureSetting_;
class chainsaw::ValueInterpolater_1_via::vec3_;
class chainsaw::ValueInterpolater_1_System::Single_;
class System::Collections::Generic::Dictionary_2_chainsaw::ArtWorkId_System::Int32_;
#pragma pack(push, 1)
class chainsaw::gui::ArtWorkDetailGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class UnlockArtInfo : public chainsaw::AppObjectBase {
    public:
        int32_t _ArtID_k__BackingField; // 0x10
        int32_t _DisplayOrder_k__BackingField; // 0x14
    }; // Size: 0x18

    class UnlockArtInfo__ {
    }; // Size: 0x0

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        int32_t CurrIndex; // 0x10
        char pad_14[0x4];
        chainsaw::ArtWorkSetting__* Settings; // 0x18
        System::Action_1_System::Int32_* CallbackOnClosed; // 0x20
        via::render::TextureResourceHolder* InitTexture; // 0x28
        System::Collections::Generic::Dictionary_2_chainsaw::ArtWorkId_chainsaw::ArtWorkProgress_* CurrProgress; // 0x30
        System::Action_1_chainsaw::ArtWorkId_* UpdateNewMark; // 0x38
        System::Action* SetHide; // 0x40
    }; // Size: 0x48

    class __c {
    }; // Size: 0x0

    class Step__ {
    }; // Size: 0x0

    class OperationState__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class OperationState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    bool _IsDetailMouseWheelDrag_k__BackingField; // 0x1ec
    bool _IsDetailMouseScaleUp_k__BackingField; // 0x1ed
    bool _IsDetailMouseScaleDown_k__BackingField; // 0x1ee
    char pad_1ef[0x1];
    chainsaw::gui::ArtWorkDetailGuiBehavior::OpenParam* _OpenParam; // 0x1f0
    via::gui::Text* _Text; // 0x1f8
    via::gui::Texture* _Texture; // 0x200
    via::gui::Panel* _TexturePanel; // 0x208
    via::gui::Panel* _Guide; // 0x210
    int32_t _CurrIndex; // 0x218
    int32_t _ArtId; // 0x21c
    chainsaw::ArtWorkSetting__* _Settings; // 0x220
    System::Collections::Generic::Dictionary_2_chainsaw::ArtWorkId_chainsaw::ArtWorkProgress_* _CurrProgress; // 0x228
    System::Collections::Generic::Dictionary_2_chainsaw::ArtWorkId_chainsaw::ArtWorkTextureSetting_* _TextureParam; // 0x230
    chainsaw::gui::ArtWorkDetailGuiBehavior::UnlockArtInfo__* _UnlockArtIds; // 0x238
    float _TextureScale; // 0x240
    via::Size _DefaultTextureSize; // 0x244
    char pad_25c[0x4];
    int32_t _State; // 0x260
    bool isFirstTimeOpen; // 0x264
    char pad_265[0x3];
    System::Collections::Generic::Dictionary_2_chainsaw::ArtWorkId_System::Int32_* _DisplayOrderTable; // 0x268
}; // Size: 0x270
#pragma pack(pop)

#pragma once
#include "..\via\Quaternion.hpp"
#include ".\AppObjectBase.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include "..\System\Enum.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
class System::String;
class System::Collections::Generic::Dictionary_2_System::Int32_System::Guid_;
class via::gui::Text;
class Finding__;
class via::gui::Panel;
#pragma pack(push, 1)
class chainsaw::DetailSearchGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class InteractButton : public chainsaw::AppObjectBase {
    public:
        via::gui::Panel* RootPanel; // 0x10
        via::gui::Text* BtnText; // 0x18
    }; // Size: 0x20

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        int32_t documentID; // 0x10
        char pad_14[0x4];
        chainsaw::DetailSearchModelCommonData::Finding__* FindingList; // 0x18
        int32_t ViewType; // 0x20
        char pad_24[0x4];
    }; // Size: 0x28

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::String* STATE_HIDE; // 0x1e8
    int32_t _CurrStep_k__BackingField; // 0x1f0
    char pad_1f4[0x4];
    chainsaw::DetailSearchGuiBehavior::OpenParam* _OpenParam; // 0x1f8
    via::gui::Panel* CaptionPanel; // 0x200
    via::gui::Text* CaptionText; // 0x208
    via::Quaternion CurrRot; // 0x210
    chainsaw::DetailSearchGuiBehavior::InteractButton* ButtonIcon; // 0x230
    char pad_238[0x8];
}; // Size: 0x240
#pragma pack(pop)

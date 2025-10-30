#pragma once
#include "..\..\System\Guid.hpp"
#include "..\ChainsawGuiCloseParamBase.hpp"
#include "..\..\System\Collections\Generic\KeyValuePair_2_chainsaw\FigureId_chainsaw\FigureProgress_.hpp"
#include "..\ChainsawGuiOpenParamBase.hpp"
#include "..\ChainsawGuiBehaviorBase.hpp"
#include "..\..\System\Enum.hpp"
class chainsaw::FigureSetting__;
class chainsaw::FigureModelController;
class via::gui::Text;
class System::Action_1_System::Int32_;
class System::Action_1_chainsaw::FigureId_;
class via::gui::Panel;
class System::Collections::Generic::Dictionary_2_chainsaw::FigureId_chainsaw::FigureProgress_;
class chainsaw::FigureId__;
#pragma pack(push, 1)
class chainsaw::gui::FigureViewerDetailGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        System::Action_1_System::Int32_* CallbackOnClosed; // 0x10
        System::Guid TextId; // 0x18
        System::Collections::Generic::Dictionary_2_chainsaw::FigureId_chainsaw::FigureProgress_* CurrProgress; // 0x38
        System::Action_1_chainsaw::FigureId_* UpdateNewMark; // 0x40
    }; // Size: 0x48

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass41_0 {
    public:
        char pad_0[0x10];
        System::Collections::Generic::KeyValuePair_2_chainsaw::FigureId_chainsaw::FigureProgress_ pair; // 0x10
    }; // Size: 0x30

    class __c__DisplayClass41_1 {
    public:
        char pad_0[0x10];
        int32_t a; // 0x10
        int32_t b; // 0x14
    }; // Size: 0x18

    class __c__DisplayClass41_2 {
    public:
        char pad_0[0x10];
        int32_t a; // 0x10
        int32_t b; // 0x14
    }; // Size: 0x18

    class Step__ {
    }; // Size: 0x0

    class OperationMode__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class OperationMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    char pad_1ec[0x4];
    chainsaw::gui::FigureViewerDetailGuiBehavior::OpenParam* _OpenParam; // 0x1f0
    via::gui::Text* _HeaderText; // 0x1f8
    chainsaw::FigureModelController* _ModelController; // 0x200
    via::gui::Panel* _LoadIcon; // 0x208
    via::gui::Panel* _Guide; // 0x210
    via::gui::Text* _GuideText; // 0x218
    int32_t _CurrId; // 0x220
    int32_t _CurrIndex; // 0x224
    int32_t _Category; // 0x228
    char pad_22c[0x4];
    chainsaw::FigureSetting__* _Settings; // 0x230
    System::Collections::Generic::Dictionary_2_chainsaw::FigureId_chainsaw::FigureProgress_* _CurrProgress; // 0x238
    int32_t CurrMode; // 0x240
    char pad_244[0x4];
    chainsaw::FigureId__* _UnlockFigureIds; // 0x248
    int32_t _LoadId; // 0x250
    char pad_254[0x4];
}; // Size: 0x258
#pragma pack(pop)

#pragma once
#include "..\System\Nullable_1_via\gui\ListInputDirection_.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include "..\System\Nullable_1_chainsaw\CampaignManager\Difficulty_.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include "..\System\Enum.hpp"
class System::Action_2_System::Boolean_chainsaw::SaveLoadMenuGuiEndCallbackArg_;
class System::Action;
class System::Action_1_System::Int32_;
class System::Action_1_System::Boolean_;
class chainsaw::gui::SaveSlotInfoDetail;
class chainsaw::SaveLoadMenuGuiBehavior;
class chainsaw::SaveLoadGuiParamHolder;
class share::SaveLoadProcessResults;
class share::SaveLoadRequestResults;
class System::Collections::Generic::List_1_chainsaw::gui::SaveSlotInfoDetail_;
class System::Collections::Generic::List_1_share::AppSaveFileDetail_;
class via::gui::ScrollList;
class System::String;
#pragma pack(push, 1)
class chainsaw::SaveLoadMenuGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        System::Action_1_System::Int32_* CallbackOnDecided; // 0x10
        System::Action* CallBackOnCanceled; // 0x18
        System::Action* CallbackOnClosed; // 0x20
        System::Action_1_System::Boolean_* CallbackOnSaveFinish; // 0x28
        System::Action_2_System::Boolean_chainsaw::SaveLoadMenuGuiEndCallbackArg_* CallbackOnLoadFinish; // 0x30
        int32_t OpenMode; // 0x38
        int32_t _CampaignIdentifier_k__BackingField; // 0x3c
    }; // Size: 0x40

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass107_0 {
    public:
        char pad_0[0x10];
        System::Action* onDecide; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass108_0 {
    public:
        char pad_0[0x10];
        System::Action* onEndDialog; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass109_0 {
    public:
        char pad_0[0x10];
        System::Action* onCloseWithoutSave; // 0x10
        System::Action* onBackSaveload; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass81_0 {
    public:
        char pad_0[0x10];
        chainsaw::gui::SaveSlotInfoDetail* SaveDetail; // 0x10
        chainsaw::SaveLoadMenuGuiBehavior* __4__this; // 0x18
    }; // Size: 0x20

    class Phase__ {
    }; // Size: 0x0

    class SubPhase__ {
    }; // Size: 0x0

    class OpenMode__ {
    }; // Size: 0x0

    class SoundTriggerType__ {
    }; // Size: 0x0

    class SaveCursorMode__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SubPhase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class OpenMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SaveCursorMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SoundTriggerType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _ItemCount; // 0x1e8
    int32_t _CurrPhase_k__BackingField; // 0x1ec
    int32_t _PrevPhase_k__BackingField; // 0x1f0
    int32_t _CurrSubPhase_k__BackingField; // 0x1f4
    int32_t _CurrMode_k__BackingField; // 0x1f8
    int32_t _CurrCampaignIdentifier_k__BackingField; // 0x1fc
    int32_t _CurrAutoSaveSlotIndex_k__BackingField; // 0x200
    int32_t _CurrItemMax_k__BackingField; // 0x204
    int32_t _CurrSelectedIndex_k__BackingField; // 0x208
    char pad_20c[0x4];
    share::SaveLoadRequestResults* _CurrRequestResult; // 0x210
    share::SaveLoadProcessResults* _CurrProcessResult; // 0x218
    bool DisplayRound; // 0x220
    char pad_221[0x7];
    System::Collections::Generic::List_1_chainsaw::gui::SaveSlotInfoDetail_* _CurrSaveSlotDetails; // 0x228
    System::Collections::Generic::List_1_share::AppSaveFileDetail_* _CurrSaveFileDetails; // 0x230
    chainsaw::SaveLoadMenuGuiBehavior::OpenParam* _OpenParam; // 0x238
    via::gui::ScrollList* _ScrollList; // 0x240
    int32_t CurrTargetIndex; // 0x248
    int32_t CurrTargetSlotID; // 0x24c
    System::Action_1_System::Int32_* CallBackOnDecided; // 0x250
    System::Action* CallBackOnCanceled; // 0x258
    System::Action* CallbackOnClosed; // 0x260
    System::Action_1_System::Boolean_* CallbackOnSaveFinish; // 0x268
    System::Action_2_System::Boolean_chainsaw::SaveLoadMenuGuiEndCallbackArg_* CallbackOnLoadFinish; // 0x270
    int32_t DialogDecidedResult; // 0x278
    char pad_27c[0x4];
    chainsaw::SaveLoadGuiParamHolder* _ParamHolder; // 0x280
    float _RemainingDispTime; // 0x288
    bool _IsSaveSuccessFlag; // 0x28c
    char pad_28d[0x3];
    System::String* ThresholdStr; // 0x290
    System::Nullable_1_via::gui::ListInputDirection_ _OldListInputDirection; // 0x298
    char pad_2b0[0x8];
}; // Size: 0x2b8
#pragma pack(pop)

#pragma once
#include ".\AppObjectBase.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::gui::SoundSupportSubTitleGui;
class chainsaw::SubTitleDispParam;
class System::Collections::Generic::List_1_chainsaw::SoundSupportSubTitleGuiBehavior::Request_;
#pragma pack(push, 1)
class chainsaw::SoundSupportSubTitleGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class Request : public chainsaw::AppObjectBase {
    public:
        bool _IsStarted_k__BackingField; // 0x10
        bool _IsEnd_k__BackingField; // 0x11
        char pad_12[0x6];
        chainsaw::SubTitleDispParam* DispParam; // 0x18
        float DispMinTime; // 0x20
        bool IsExitState; // 0x24
        bool IsOverWritten; // 0x25
        bool IsExitNextReserve; // 0x26
        char pad_27[0x1];
    }; // Size: 0x28

    class Request__ {
    }; // Size: 0x0

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    public:
        bool IsForceEnd; // 0x10
    }; // Size: 0x11

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        chainsaw::SubTitleDispParam* DispParam; // 0x10
    }; // Size: 0x18

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass25_0 {
    public:
        char pad_0[0x10];
        int32_t requestPriority; // 0x10
    }; // Size: 0x14

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    float _MinDispTime_k__BackingField; // 0x1ec
    chainsaw::SoundSupportSubTitleGuiBehavior::OpenParam* _OpenParam; // 0x1f0
    chainsaw::gui::SoundSupportSubTitleGui* _SubTitleGui; // 0x1f8
    System::Collections::Generic::List_1_chainsaw::SoundSupportSubTitleGuiBehavior::Request_* _CurrRequestList; // 0x200
    System::Collections::Generic::List_1_chainsaw::SoundSupportSubTitleGuiBehavior::Request_* _CurrExitRequestList; // 0x208
    System::Collections::Generic::List_1_chainsaw::SoundSupportSubTitleGuiBehavior::Request_* _PlayingRequestList; // 0x210
    System::Collections::Generic::List_1_chainsaw::SoundSupportSubTitleGuiBehavior::Request_* _ReconfigureRequestList; // 0x218
}; // Size: 0x220
#pragma pack(pop)

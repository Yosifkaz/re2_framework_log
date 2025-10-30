#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::SubTitleDispParam;
class via::gui::Panel;
class chainsaw::SubTitleGuiBehavior;
class System::Predicate_1_chainsaw::SubTitleKind_;
class System::Collections::Generic::List_1_chainsaw::SubTitleGuiBehavior::Request_;
class System::Collections::Generic::Dictionary_2_chainsaw::SubTitleKind_chainsaw::SubTitleGui_;
#pragma pack(push, 1)
class chainsaw::SubTitleGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class Request : public chainsaw::AppObjectBase {
    public:
        bool _IsStarted_k__BackingField; // 0x10
        bool _IsEnd_k__BackingField; // 0x11
        char pad_12[0x2];
        int32_t Kind; // 0x14
        chainsaw::SubTitleDispParam* DispParam; // 0x18
        bool IsExitState; // 0x20
        bool IsOverWritten; // 0x21
        char pad_22[0x6];
    }; // Size: 0x28

    class Request__ {
    }; // Size: 0x0

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    public:
        bool isForceEnd; // 0x10
    }; // Size: 0x11

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        chainsaw::SubTitleDispParam* DispParam; // 0x10
        int32_t RequestType; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass30_0 {
    public:
        char pad_0[0x10];
        chainsaw::SubTitleGuiBehavior* __4__this; // 0x10
        int32_t i; // 0x18
        char pad_1c[0x4];
        System::Predicate_1_chainsaw::SubTitleKind_* __9__0; // 0x20
    }; // Size: 0x28

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    uint32_t _SubTitleRow; // 0x1e8
    float _YOffset; // 0x1ec
    float _RadioYOffset; // 0x1f0
    int32_t _CurrStep_k__BackingField; // 0x1f4
    System::Collections::Generic::List_1_chainsaw::SubTitleGuiBehavior::Request_* _CurrRequestList; // 0x1f8
    System::Collections::Generic::List_1_chainsaw::SubTitleGuiBehavior::Request_* _CurrExitRequestList; // 0x200
    System::Collections::Generic::List_1_chainsaw::SubTitleGuiBehavior::Request_* _PlayingRequestList; // 0x208
    System::Collections::Generic::List_1_chainsaw::SubTitleGuiBehavior::Request_* _ReconfigureRequestList; // 0x210
    System::Guid _CurrentSpeakerName; // 0x218
    System::Collections::Generic::Dictionary_2_chainsaw::SubTitleKind_chainsaw::SubTitleGui_* _SubTitleGuiTable; // 0x238
}; // Size: 0x240
#pragma pack(pop)

#pragma once
#include "..\System\Guid.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include "..\System\Enum.hpp"
class System::Action;
class via::gui::Text;
#pragma pack(push, 1)
class chainsaw::RewardAnnounceGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        System::Guid TitleMsgId; // 0x10
    }; // Size: 0x30

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    char pad_1ec[0x4];
    chainsaw::RewardAnnounceGuiBehavior::OpenParam* _OpenParam; // 0x1f0
    via::gui::Text* _TitleText; // 0x1f8
    via::gui::Text* _RewardText; // 0x200
}; // Size: 0x208
#pragma pack(pop)

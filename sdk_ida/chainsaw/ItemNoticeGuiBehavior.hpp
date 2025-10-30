#pragma once
#include ".\ChainsawGuiBehaviorBase.hpp"
#include "..\System\Enum.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
class System::Func_1_via::vec3_;
class chainsaw::MainCameraController;
class via::gui::Panel;
#pragma pack(push, 1)
class chainsaw::ItemNoticeGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        System::Func_1_via::vec3_* OnGetPosition; // 0x10
        int32_t ItemId; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class Step__ {
    }; // Size: 0x0

    class NoticeType__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class NoticeType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    float __CurrDistance_k__BackingField; // 0x1ec
    chainsaw::ItemNoticeGuiBehavior::OpenParam* _OpenParam; // 0x1f0
    chainsaw::MainCameraController* _MainCamera; // 0x1f8
    via::gui::Panel* _NoticePanel; // 0x200
    float _MaxDistance; // 0x208
    float _MinDistance; // 0x20c
}; // Size: 0x210
#pragma pack(pop)

#pragma once
#include "..\System\Guid.hpp"
#include "..\via\Size.hpp"
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
class System::Guid__;
class via::gui::Panel;
class System::String;
class via::gui::Text;
#pragma pack(push, 1)
class chainsaw::GeneralGuideGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class Setting : public chainsaw::AppObjectBase {
    public:
        int32_t _ButtonType; // 0x10
        char pad_14[0x4];
        System::Guid__* _ButtonMsgIds; // 0x18
    }; // Size: 0x20

    class Setting__ {
    }; // Size: 0x0

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        int32_t ButtonType; // 0x10
        char pad_14[0x4];
        System::Guid GuideMsgId; // 0x18
    }; // Size: 0x38

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    chainsaw::GeneralGuideGuiBehavior::Setting__* _Settings; // 0x1e8
    via::vec3 _HoldButtonOffset; // 0x1f0
    char pad_20c[0x4];
    via::gui::Panel* _HoldPanel; // 0x210
    via::Size _HoldOffsetSize; // 0x218
}; // Size: 0x230
#pragma pack(pop)

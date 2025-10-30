#pragma once
#include "..\via\Quaternion.hpp"
#include ".\Cp1021GuiOpenParam.hpp"
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include ".\Cp1021GuiBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
class System::Action;
class via::gui::Panel;
class via::gui::View;
#pragma pack(push, 1)
class chainsaw::Cp1011MainMenuBGGuiBehavior : public chainsaw::Cp1021GuiBehaviorBase {
public:
    class OpenParam : public chainsaw::Cp1021GuiOpenParam {
    public:
        int32_t Type; // 0x10
        char pad_14[0x4];
        System::Action* OnOpen; // 0x18
    }; // Size: 0x20

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class TransformSetting : public via::clr::ManagedObject {
    public:
        class Settings : public via::clr::ManagedObject {
        public:
            via::vec3 Pos; // 0x10
            char pad_2c[0x14];
        }; // Size: 0x40

    }; // Size: 0x10

    class PanelMainPlayState__ {
    }; // Size: 0x0

    class BGType__ {
    }; // Size: 0x0

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class BGType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class PanelMainPlayState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_1e9[0x3];
    int32_t _CurrStep_k__BackingField; // 0x1ec
    chainsaw::Cp1011MainMenuBGGuiBehavior::OpenParam* _OpenParam; // 0x1f0
    via::gui::View* _MainView; // 0x1f8
    via::gui::Panel* _Main; // 0x200
    via::gui::Panel* _PanelMode; // 0x208
    int32_t _CurrBgType; // 0x210
    char pad_214[0x4];
}; // Size: 0x218
#pragma pack(pop)

#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class via::gui::Panel;
class System::Action;
#pragma pack(push, 1)
class chainsaw::WideMonitorEventBlackBoardGuiBehavior : public chainsaw::AppBehaviorBase {
public:
    class EventPatternOpen__ {
    }; // Size: 0x0

    class EventPatternClose__ {
    }; // Size: 0x0

    class MainPlayState__ {
    }; // Size: 0x0

    class EventPatternOpen : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class EventPatternClose : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class MainPlayState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t __OpenPattern_k__BackingField; // 0x50
    int32_t __ClosePattern_k__BackingField; // 0x54
    via::gui::Panel* _RootPanel; // 0x58
    System::Action* _OnEndTimer; // 0x60
    float _Timer; // 0x68
    char pad_6c[0x4];
}; // Size: 0x70
#pragma pack(pop)

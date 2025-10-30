#pragma once
#include ".\AttacheCaseControlBehaviorBase.hpp"
#include "..\System\Enum.hpp"
class via::gui::GUIController;
class via::gui::Panel;
class chainsaw::AcCursorAllGui;
#pragma pack(push, 1)
class chainsaw::AcCursorController : public chainsaw::AttacheCaseControlBehaviorBase {
public:
    class RootState__ {
    }; // Size: 0x0

    class RootState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::gui::GUIController* _GuiController; // 0x68
    via::gui::Panel* _RootPanel; // 0x70
    chainsaw::AcCursorAllGui* _CursorAllGui; // 0x78
    float _IgnoreDragReleaseTimer; // 0x80
    char pad_84[0x4];
}; // Size: 0x88
#pragma pack(pop)

#pragma once
#include ".\AppObjectBase.hpp"
#include "..\System\MulticastDelegate.hpp"
class chainsaw::IGuiMouseController;
class via::gui::Control;
#pragma pack(push, 1)
class chainsaw::GuiMouseController : public chainsaw::AppObjectBase {
public:
    class MouseEvent : public System::MulticastDelegate {
    }; // Size: 0x10

    class DurationEvent : public System::MulticastDelegate {
    }; // Size: 0x10

    class __c {
    }; // Size: 0x0

    chainsaw::GuiMouseController::MouseEvent* OnMouseEnter; // 0x10
    chainsaw::GuiMouseController::MouseEvent* OnMouseClick; // 0x18
    chainsaw::GuiMouseController::MouseEvent* OnMouseDoubleClick; // 0x20
    chainsaw::GuiMouseController::MouseEvent* OnMouseTrigger; // 0x28
    chainsaw::GuiMouseController::MouseEvent* OnMouseDown; // 0x30
    chainsaw::GuiMouseController::MouseEvent* OnMouseBack; // 0x38
    chainsaw::GuiMouseController::MouseEvent* OnMouseRelease; // 0x40
    chainsaw::GuiMouseController::MouseEvent* OnMouseRepeat; // 0x48
    chainsaw::GuiMouseController::MouseEvent* OnMouseDrag; // 0x50
    chainsaw::GuiMouseController::MouseEvent* OnMouseWheelUp; // 0x58
    chainsaw::GuiMouseController::MouseEvent* OnMouseWheelDown; // 0x60
    chainsaw::GuiMouseController::MouseEvent* OnMouseWheelClick; // 0x68
    chainsaw::GuiMouseController::MouseEvent* OnMouseWheelDrag; // 0x70
    chainsaw::GuiMouseController::DurationEvent* OnMouseDragOutOfArea; // 0x78
    chainsaw::IGuiMouseController* Interface; // 0x80
    float MouseMoveIgnoreTimer; // 0x88
    bool isMouseFocusSelectItem; // 0x8c
    char pad_8d[0x3];
    via::gui::Control* MouseDragTargetControl; // 0x90
    float MouseDragJudgeTimer; // 0x98
    char pad_9c[0x4];
    via::gui::Control* MouseWheelDragTargetControl; // 0xa0
    float MouseWheelDragJudgeTimer; // 0xa8
    char pad_ac[0x4];
}; // Size: 0xb0
#pragma pack(pop)

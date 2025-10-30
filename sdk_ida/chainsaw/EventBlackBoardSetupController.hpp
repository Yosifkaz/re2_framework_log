#pragma once
#include ".\AppBehaviorBase.hpp"
class System::Collections::Generic::List_1_chainsaw::TimelineEventDefine::ID_;
class chainsaw::WideMonitorEventBlackBoardGuiBehavior;
class chainsaw::EventBlackBoardSetupController;
class System::String;
class via::GameObject;
class System::Action;
#pragma pack(push, 1)
class chainsaw::EventBlackBoardSetupController : public chainsaw::AppBehaviorBase {
public:
    class __c__DisplayClass11_0 {
    public:
        char pad_0[0x10];
        chainsaw::EventBlackBoardSetupController* __4__this; // 0x10
        int32_t id; // 0x18
        bool v; // 0x1c
    }; // Size: 0x1d

    System::String* _GuiPath; // 0x50
    chainsaw::WideMonitorEventBlackBoardGuiBehavior* _BlackBoardBehavior; // 0x58
    via::GameObject* _GuiObject; // 0x60
    System::Collections::Generic::List_1_chainsaw::TimelineEventDefine::ID_* _RefIdList; // 0x68
    System::Action* _OnTimerEnd; // 0x70
    float _Timer; // 0x78
    char pad_7c[0x4];
}; // Size: 0x80
#pragma pack(pop)

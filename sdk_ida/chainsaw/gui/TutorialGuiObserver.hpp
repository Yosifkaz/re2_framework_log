#pragma once
#include ".\GuiObserverBase.hpp"
#include "..\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::gui::TutorialGuiObserver::Request_;
#pragma pack(push, 1)
class chainsaw::gui::TutorialGuiObserver : public chainsaw::gui::GuiObserverBase {
public:
    class Request : public chainsaw::AppObjectBase {
    public:
        int32_t TutorialId; // 0x10
        float Timer; // 0x14
    }; // Size: 0x18

    class Request__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    int32_t _ObserverType_k__BackingField; // 0x30
    char pad_34[0x4];
    System::Collections::Generic::List_1_chainsaw::gui::TutorialGuiObserver::Request_* _RequestList; // 0x38
    bool _RemoveFlag; // 0x40
    char pad_41[0x7];
}; // Size: 0x48
#pragma pack(pop)

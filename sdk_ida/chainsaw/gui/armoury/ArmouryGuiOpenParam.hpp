#pragma once
#include "..\..\AppObjectBase.hpp"
class chainsaw::ContextID;
class chainsaw::gui::armoury::ArmouryGuiStateEnterParamBase;
class chainsaw::InventoryControllersInfo;
class System::Action;
#pragma pack(push, 1)
class chainsaw::gui::armoury::ArmouryGuiOpenParam : public chainsaw::AppObjectBase {
public:
    int32_t ParamType; // 0x10
    char pad_14[0x4];
    chainsaw::ContextID* User; // 0x18
    int32_t StartState; // 0x20
    int32_t StartType; // 0x24
    chainsaw::InventoryControllersInfo* Info; // 0x28
    chainsaw::gui::armoury::ArmouryGuiStateEnterParamBase* EnterParam; // 0x30
    System::Action* OnClosed; // 0x38
    System::Action* OnOpened; // 0x40
    System::Action* OnStartClose; // 0x48
}; // Size: 0x50
#pragma pack(pop)

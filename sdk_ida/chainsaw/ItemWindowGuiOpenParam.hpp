#pragma once
#include ".\ItemWindowGui_OpenParamBase.hpp"
class chainsaw::ItemWindowGuiStateEnterParamBase;
class chainsaw::InventoryControllersInfo;
class System::Action_1_chainsaw::ItemWindowGuiOpenResult_;
class chainsaw::ContextID;
class chainsaw::ItemWindowGuiOpenResult;
class System::Action;
#pragma pack(push, 1)
class chainsaw::ItemWindowGuiOpenParam : public chainsaw::ItemWindowGui_OpenParamBase {
public:
    chainsaw::ContextID* User; // 0x10
    int32_t StartType; // 0x18
    char pad_1c[0x4];
    chainsaw::InventoryControllersInfo* Info; // 0x20
    chainsaw::ItemWindowGuiStateEnterParamBase* EnterParam; // 0x28
    System::Action* OnClosed; // 0x30
    chainsaw::ItemWindowGuiOpenResult* _ItemWindowGuiOpenResult; // 0x38
    System::Action_1_chainsaw::ItemWindowGuiOpenResult_* OnNotifyOpenResult; // 0x40
}; // Size: 0x48
#pragma pack(pop)

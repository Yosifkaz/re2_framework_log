#pragma once
#include ".\GuiParamMediatorBase.hpp"
class System::Collections::Generic::Dictionary_2_chainsaw::GuiType_chainsaw::ChainsawGuiOpenParamBase_;
class System::Collections::Generic::Dictionary_2_chainsaw::GuiType_chainsaw::ChainsawGuiApplyParamBase_;
class System::Collections::Generic::Dictionary_2_chainsaw::GuiType_chainsaw::ChainsawGuiCloseParamBase_;
#pragma pack(push, 1)
class chainsaw::ItemWindowGuiMediator : public chainsaw::GuiParamMediatorBase {
public:
    char pad_14[0x4];
    System::Collections::Generic::Dictionary_2_chainsaw::GuiType_chainsaw::ChainsawGuiOpenParamBase_* _OpenParamTable; // 0x18
    System::Collections::Generic::Dictionary_2_chainsaw::GuiType_chainsaw::ChainsawGuiApplyParamBase_* _ApplyParamTable; // 0x20
    System::Collections::Generic::Dictionary_2_chainsaw::GuiType_chainsaw::ChainsawGuiCloseParamBase_* _CloseParamTable; // 0x28
}; // Size: 0x30
#pragma pack(pop)

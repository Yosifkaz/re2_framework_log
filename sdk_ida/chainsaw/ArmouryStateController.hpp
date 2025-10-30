#pragma once
#include ".\ArmouryStateControllerBase.hpp"
class chainsaw::GuiType__;
class chainsaw::gui::armoury::ArmouryGuiOpenParam;
class chainsaw::ContextID;
class chainsaw::gui::armoury::ArmouryGuiBehaviorHub;
class chainsaw::gui::TabElementKind__;
class chainsaw::AcControlBehaviorHub;
class chainsaw::gui::armoury::ArmouryGuiStateBase;
class System::Collections::Generic::List_1_chainsaw::gui::armoury::ArmouryGuiStateBase_;
class chainsaw::gui::GuiStateUpdateArgs;
#pragma pack(push, 1)
class chainsaw::ArmouryStateController : public chainsaw::ArmouryStateControllerBase {
public:
    char pad_54[0x4];
    chainsaw::GuiType__* _TargetGuiTypes; // 0x58
    chainsaw::ContextID* _LockContextID; // 0x60
    int32_t _CurrStartState_k__BackingField; // 0x68
    int32_t _CurrStartType_k__BackingField; // 0x6c
    int32_t _CurrRootState_k__BackingField; // 0x70
    bool _IsForceClose_k__BackingField; // 0x74
    char pad_75[0x3];
    int32_t _DenyCause_k__BackingField; // 0x78
    bool _IsRefresh_k__BackingField; // 0x7c
    char pad_7d[0x3];
    chainsaw::gui::armoury::ArmouryGuiBehaviorHub* _BehaviorHub_k__BackingField; // 0x80
    chainsaw::AcControlBehaviorHub* _AcBehaviorHub_k__BackingField; // 0x88
    chainsaw::gui::TabElementKind__* _CurrTabElements_k__BackingField; // 0x90
    chainsaw::gui::armoury::ArmouryGuiStateBase* _CurrState; // 0x98
    System::Collections::Generic::List_1_chainsaw::gui::armoury::ArmouryGuiStateBase_* _StateList; // 0xa0
    chainsaw::gui::armoury::ArmouryGuiOpenParam* _CurrOpenParam; // 0xa8
    chainsaw::gui::GuiStateUpdateArgs* _CurrUpdateArgs; // 0xb0
}; // Size: 0xb8
#pragma pack(pop)

#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::AcControlBehaviorHub;
class System::Collections::Generic::List_1_chainsaw::ItemWindowGuiStateBase_;
class chainsaw::KeyTreasureWindowControlBehaviorHub;
class chainsaw::ItemWindowGuiBehaviorHub;
class chainsaw::GuiType__;
class chainsaw::ContextID;
class chainsaw::GimmickItemUseResult;
class chainsaw::CraftWindowControlBehaviorHub;
class chainsaw::ItemWindowGuiOpenParam;
class chainsaw::ItemWindowGuiMediator;
class chainsaw::ItemWindowGuiParamHolder;
class chainsaw::gui::TabElementKind__;
class chainsaw::ItemWindowGuiStateBase;
class chainsaw::gui::GuiStateUpdateArgs;
class UserUnit;
#pragma pack(push, 1)
class chainsaw::ItemWindowGuiControlBehavior : public chainsaw::AppBehaviorBase {
public:
    class LockTargetInfo : public chainsaw::AppObjectBase {
    public:
        bool Player; // 0x10
        bool Camera; // 0x11
        bool System; // 0x12
    }; // Size: 0x13

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::GuiType__* _TargetGuiTypes; // 0x50
    chainsaw::ContextID* _LockUser; // 0x58
    int32_t _CurrStep_k__BackingField; // 0x60
    int32_t _CurrStartType_k__BackingField; // 0x64
    int32_t _CurrRootState_k__BackingField; // 0x68
    char pad_6c[0x4];
    chainsaw::ItemWindowGuiControlBehavior::LockTargetInfo* _CurrLockTargetInfo_k__BackingField; // 0x70
    bool _IsForceClose_k__BackingField; // 0x78
    bool _IsRefresh_k__BackingField; // 0x79
    char pad_7a[0x6];
    chainsaw::ItemWindowGuiBehaviorHub* _BehaviorHub_k__BackingField; // 0x80
    chainsaw::AcControlBehaviorHub* _AcBehaviorHub_k__BackingField; // 0x88
    chainsaw::KeyTreasureWindowControlBehaviorHub* _KtBehaviorHub_k__BackingField; // 0x90
    chainsaw::CraftWindowControlBehaviorHub* _CraftWindowBehaviorHub_k__BackingField; // 0x98
    chainsaw::ItemWindowGuiMediator* _ParamMediator_k__BackingField; // 0xa0
    chainsaw::ItemWindowGuiParamHolder* _ParamHolder_k__BackingField; // 0xa8
    chainsaw::GimmickItemUseResult* _CurrGimmickItemUseResult_k__BackingField; // 0xb0
    chainsaw::gui::TabElementKind__* _CurrTabElements_k__BackingField; // 0xb8
    int32_t _CurrDenyCause_k__BackingField; // 0xc0
    char pad_c4[0x4];
    chainsaw::ItemWindowGuiStateBase* _CurrState; // 0xc8
    System::Collections::Generic::List_1_chainsaw::ItemWindowGuiStateBase_* _StateList; // 0xd0
    chainsaw::ItemWindowGuiOpenParam* _CurrOpenParam; // 0xd8
    chainsaw::gui::GuiStateUpdateArgs* _CurrUpdateArgs; // 0xe0
    chainsaw::OccupiedMediator::UserUnit* _OMUnit; // 0xe8
    int32_t _GetItemID; // 0xf0
    float _SaveWaitTimer; // 0xf4
}; // Size: 0xf8
#pragma pack(pop)

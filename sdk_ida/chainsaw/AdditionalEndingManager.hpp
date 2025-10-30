#pragma once
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class System::Object;
class chainsaw::AdditionalEndingManager;
class chainsaw::GuiPrefabController__;
class System::Action_1_share::PrefabInstantiateResults_;
class share::MutexObject;
class System::Collections::Generic::List_1_via::GameObject_;
class chainsaw::Cp1011EndingFlowSettingUserdata;
#pragma pack(push, 1)
class chainsaw::AdditionalEndingManager : public chainsaw::AppObjectBase {
public:
    class __c {
    }; // Size: 0x0

    class __c__DisplayClass19_0 {
    public:
        char pad_0[0x10];
        chainsaw::AdditionalEndingManager* __4__this; // 0x10
        int32_t num; // 0x18
        char pad_1c[0x4];
        System::Action_1_share::PrefabInstantiateResults_* __9__0; // 0x20
    }; // Size: 0x28

    class DynamicLoadState__ {
    }; // Size: 0x0

    class DynamicLoadState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Object* _ParentObj; // 0x10
    int32_t _DynamicLoadGuiState; // 0x18
    char pad_1c[0x4];
    share::MutexObject* _DynamicLoadGuiLock; // 0x20
    chainsaw::GuiPrefabController__* _DynamicLoadGuiPrefabAssets; // 0x28
    System::Collections::Generic::List_1_via::GameObject_* _DynamicLoadedGuiObjectList; // 0x30
    chainsaw::Cp1011EndingFlowSettingUserdata* _Cp1011EndingFlowSettingUserdata_k__BackingField; // 0x38
    share::MutexObject* _Cp1011EndingFlowSettingUserdataLock; // 0x40
    float _Cp1011SimpleStaffrollBeforeWaitRemainingSecond; // 0x48
    bool _IsCp1011Ending_k__BackingField; // 0x4c
    char pad_4d[0x3];
}; // Size: 0x50
#pragma pack(pop)

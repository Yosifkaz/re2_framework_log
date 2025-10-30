#pragma once
#include "..\AppSingletonBase.hpp"
class share::PrefabController;
class chainsaw::EventCallback_1_chainsaw::MovieDefine::ID_;
class chainsaw::MovieMediator;
class chainsaw::MovieLoadTable;
class System::Action;
class chainsaw::MovieGuiTable;
class via::GameObject;
class System::Collections::Generic::Dictionary_2_chainsaw::MovieDefine::ID_chainsaw::MovieWork_;
#pragma pack(push, 1)
class chainsaw::MovieMediator : public AppSingletonBase {
public:
    class __c {
    }; // Size: 0x0

    class __c__DisplayClass69_0 {
    public:
        char pad_0[0x10];
        int32_t id; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass74_0 {
    public:
        char pad_0[0x10];
        bool is4K; // 0x10
        char pad_11[0x7];
        chainsaw::MovieMediator* __4__this; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass75_0 {
    public:
        char pad_0[0x10];
        bool is4K; // 0x10
        char pad_11[0x7];
        chainsaw::MovieMediator* __4__this; // 0x18
        System::Action* endAction; // 0x20
    }; // Size: 0x28

    chainsaw::EventCallback_1_chainsaw::MovieDefine::ID_* _Callback_k__BackingField; // 0x10
    bool _IsCampaignJumperSpecialOrder_k__BackingField; // 0x18
    bool _IsGameOverState_k__BackingField; // 0x19
    char pad_1a[0x6];
    chainsaw::MovieGuiTable* __MovieGuiTable_k__BackingField; // 0x20
    share::PrefabController* __MovieGuiPrefabController_k__BackingField; // 0x28
    share::PrefabController* __MovieGuiPrefabController_4K_k__BackingField; // 0x30
    via::GameObject* __MovieGuiObject_CurrentTarget_k__BackingField; // 0x38
    via::GameObject* __MovieGuiObject_k__BackingField; // 0x40
    via::GameObject* __MovieGuiObject_4K_k__BackingField; // 0x48
    bool __MovieGuiRequestInstantiate_k__BackingField; // 0x50
    bool IsSpecialForChap1_1; // 0x51
    bool IsSpecialForChap1_1_Skip; // 0x52
    char pad_53[0x5];
    System::Collections::Generic::Dictionary_2_chainsaw::MovieDefine::ID_chainsaw::MovieWork_* _WorkDict; // 0x58
    chainsaw::MovieLoadTable* _MovieLoadTable; // 0x60
    bool _IsPlayingOnFrameHead; // 0x68
    char pad_69[0x7];
}; // Size: 0x70
#pragma pack(pop)

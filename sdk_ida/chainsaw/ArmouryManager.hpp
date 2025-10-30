#pragma once
#include "..\AppSingletonBase.hpp"
#include "..\share\SaveDataBase.hpp"
class System::Collections::Generic::List_1_chainsaw::Item_;
class System::Collections::Generic::List_1_chainsaw::ArmouryItem_;
class chainsaw::ArmouryItemSaveData__;
class chainsaw::ArmouryFlowController;
class System::Collections::Generic::Dictionary_2_chainsaw::ItemID_System::Int32_;
#pragma pack(push, 1)
class chainsaw::ArmouryManager : public AppSingletonBase {
public:
    class GameSaveData : public share::SaveDataBase {
    public:
        System::Collections::Generic::List_1_chainsaw::Item_* ArmourySaveData; // 0x18
        chainsaw::ArmouryItemSaveData__* ArmouryItems; // 0x20
    }; // Size: 0x28

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass23_0 {
    public:
        char pad_0[0x10];
        int32_t itemId; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass26_0 {
    public:
        char pad_0[0x10];
        int32_t itemId; // 0x10
    }; // Size: 0x14

    chainsaw::ArmouryFlowController* _FlowController_k__BackingField; // 0x10
    System::Collections::Generic::List_1_chainsaw::ArmouryItem_* _ArmouryItemList; // 0x18
    System::Collections::Generic::Dictionary_2_chainsaw::ItemID_System::Int32_* _ItemDisplayOrder; // 0x20
    uint32_t _GameSaveDataVersion_k__BackingField; // 0x28
    uint32_t _GameSaveDataHash_k__BackingField; // 0x2c
}; // Size: 0x30
#pragma pack(pop)

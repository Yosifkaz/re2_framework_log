#pragma once
#include ".\AppBehaviorBase.hpp"
class System::Collections::Generic::Dictionary_2_System::Int32_share::PrefabController_;
class chainsaw::GuiMovieLoaderBase;
class System::Collections::Generic::Dictionary_2_System::Int32_via::movie::Movie_;
class System::Collections::Generic::Dictionary_2_System::Int32_System::Action_1_System::Boolean__;
class System::Collections::Generic::Dictionary_2_System::Int32_via::GameObject_;
class System::Action_1_share::GameObjectStateSetResult_;
class System::Collections::Generic::HashSet_1_System::Int32_;
class System::Action_1_System::Boolean_;
#pragma pack(push, 1)
class chainsaw::GuiMovieLoaderBase : public chainsaw::AppBehaviorBase {
public:
    class __c__DisplayClass18_0 {
    public:
        char pad_0[0x10];
        chainsaw::GuiMovieLoaderBase* __4__this; // 0x10
        int32_t prefab_id; // 0x18
        char pad_1c[0x4];
        System::Action_1_System::Boolean_* callback; // 0x20
        System::Action_1_share::GameObjectStateSetResult_* __9__2; // 0x28
    }; // Size: 0x30

    System::Collections::Generic::Dictionary_2_System::Int32_share::PrefabController_* HolderPrefabDictionary; // 0x50
    System::Collections::Generic::Dictionary_2_System::Int32_via::GameObject_* CurrentObjectDictionary; // 0x58
    System::Collections::Generic::Dictionary_2_System::Int32_via::movie::Movie_* CurrentMovieDictionary; // 0x60
    System::Collections::Generic::Dictionary_2_System::Int32_System::Action_1_System::Boolean__* InvokeActions; // 0x68
    bool isForceWithdrawal; // 0x70
    char pad_71[0x7];
    System::Collections::Generic::HashSet_1_System::Int32_* _InstantiateRequetHashSet; // 0x78
}; // Size: 0x80
#pragma pack(pop)

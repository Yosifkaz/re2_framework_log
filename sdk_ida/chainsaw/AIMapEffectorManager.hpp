#pragma once
#include "..\via\vec3.hpp"
#include "..\AppSingletonBase.hpp"
#include ".\AppObjectBase.hpp"
#include ".\AppUserdataBase.hpp"
class System::String;
class via::GameObject;
class chainsaw::GmContextAIMapEff;
class System::Collections::Generic::Dictionary_2_System::UInt32_via::GameObject_;
class via::navigation::AIMapEffector;
class chainsaw::StageIdentifier;
class System::Predicate_1_chainsaw::AIMapEffectorManager::Work_;
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::AIMapEffectorManager::Shape_;
class System::Collections::Generic::List_1_chainsaw::AIMapEffectorManager::Work_;
class System::Collections::Generic::HashSet_1_System::UInt32_;
class System::Collections::Generic::Dictionary_2_System::UInt32_System::Collections::Generic::List_1_chainsaw::AIM16949408493391068248;
class System::Collections::Generic::List_1_chainsaw::AIMapEffectorApplier_;
#pragma pack(push, 1)
class chainsaw::AIMapEffectorManager : public AppSingletonBase {
public:
    class Shape : public chainsaw::AppObjectBase {
    public:
        System::String* KeyName; // 0x10
        char pad_18[0x8];
        via::vec3 Offset; // 0x20
        char pad_3c[0x10];
    }; // Size: 0x4c

    class Shape__ {
    }; // Size: 0x0

    class Work : public chainsaw::AppObjectBase {
    public:
        chainsaw::GmContextAIMapEff* Context; // 0x10
        via::GameObject* NodeObj; // 0x18
        via::navigation::AIMapEffector* Effector; // 0x20
        chainsaw::StageIdentifier* StageIdentifier; // 0x28
    }; // Size: 0x30

    class Work__ {
    }; // Size: 0x0

    class AIMapEffectorShapeList : public chainsaw::AppUserdataBase {
    public:
        chainsaw::AIMapEffectorManager::Shape__* Shapes; // 0x20
    }; // Size: 0x28

    class __c__DisplayClass29_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmContextAIMapEff* context; // 0x10
        System::Predicate_1_chainsaw::AIMapEffectorManager::Work_* __9__0; // 0x18
    }; // Size: 0x20

    via::GameObject* _Root; // 0x10
    System::Collections::Generic::Dictionary_2_System::UInt32_via::GameObject_* _RootLocation; // 0x18
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::AIMapEffectorManager::Shape_* _Shapes; // 0x20
    System::Collections::Generic::List_1_chainsaw::AIMapEffectorManager::Work_* _Wks; // 0x28
    System::Collections::Generic::HashSet_1_System::UInt32_* _ActiveLocation; // 0x30
    System::Collections::Generic::Dictionary_2_System::UInt32_System::Collections::Generic::List_1_chainsaw::AIM16949408493391068248* _Updatee; // 0x38
    System::Collections::Generic::Dictionary_2_System::UInt32_System::Collections::Generic::List_1_chainsaw::AIM16949408493391068248* _Located; // 0x40
    System::Collections::Generic::List_1_chainsaw::AIMapEffectorManager::Work_* _Changed; // 0x48
    System::Collections::Generic::List_1_chainsaw::AIMapEffectorApplier_* _Applier; // 0x50
    bool _NeedCleanupMapName; // 0x58
    char pad_59[0x7];
    System::Collections::Generic::List_1_chainsaw::AIMapEffectorManager::Work_* _ReMapName; // 0x60
    bool _HasInitialized_k__BackingField; // 0x68
    char pad_69[0x7];
}; // Size: 0x70
#pragma pack(pop)

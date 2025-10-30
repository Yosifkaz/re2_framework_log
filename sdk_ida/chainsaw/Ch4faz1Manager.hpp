#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Nullable_1_System\Boolean_.hpp"
#include "..\System\Enum.hpp"
#include "..\AppSingletonBase.hpp"
class System::Collections::Generic::List_1_chainsaw::character::ch4fa::Ch4faAppearArea_;
class System::Collections::Generic::List_1_chainsaw::Ch4faz0HeadUpdater_;
class System::Collections::Generic::List_1_chainsaw::character::ch4fa::Ch4faActionPoint_;
class chainsaw::Ch4faz1HeadUpdater;
class chainsaw::Ch4faHeadUpdaterBase;
class System::Collections::Generic::Dictionary_2_chainsaw::Ch4faz0HeadUpdater_System::Single_;
class System::Collections::Generic::Dictionary_2_via::vec3_System::Single_;
class chainsaw::character::ch4fa::Ch4faActionPoint;
class System::Collections::Generic::Dictionary_2_System::UInt32_System::Single_;
class System::Object;
#pragma pack(push, 1)
class chainsaw::Ch4faz1Manager : public AppSingletonBase {
public:
    class __c__DisplayClass54_0 {
    public:
        char pad_0[0x10];
        chainsaw::Ch4faHeadUpdaterBase* myHead; // 0x10
        char pad_18[0x8];
        via::vec3 myPos; // 0x20
    }; // Size: 0x3c

    class ActionPointType__ {
    }; // Size: 0x0

    class ActionPointType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::Ch4faz1HeadUpdater* _Ch4faz1HeadUpdater; // 0x10
    System::Collections::Generic::List_1_chainsaw::Ch4faz0HeadUpdater_* _Ch4faz0HeadUpdater; // 0x18
    System::Collections::Generic::Dictionary_2_chainsaw::Ch4faz0HeadUpdater_System::Single_* _KillList; // 0x20
    System::Collections::Generic::List_1_chainsaw::character::ch4fa::Ch4faAppearArea_* _AppearAreaList; // 0x28
    System::Nullable_1_System::Boolean_ _IsEntryAppearAreaList; // 0x30
    char pad_42[0x6];
    chainsaw::character::ch4fa::Ch4faActionPoint* _ActiveActionPoint_k__BackingField; // 0x48
    int32_t _ActiveActionPointType_k__BackingField; // 0x50
    uint32_t _AttackPermitCount_k__BackingField; // 0x54
    System::Collections::Generic::Dictionary_2_System::UInt32_System::Single_* CommonInterval; // 0x58
    int32_t _RequestEffectSuppressionCount_k__BackingField; // 0x60
    char pad_64[0x4];
    System::Object* _LockCh4faz1HeadUpdater; // 0x68
    System::Object* _LockAttackPermit; // 0x70
    System::Object* _LockEffectSuppression; // 0x78
    bool _IsEndActionPoint_k__BackingField; // 0x80
    char pad_81[0x7];
}; // Size: 0x88
#pragma pack(pop)

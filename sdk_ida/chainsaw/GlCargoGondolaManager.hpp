#pragma once
#include "..\via\vec3.hpp"
#include ".\GlBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::BezierLine;
class chainsaw::PortrayalSettings;
class via::GameObject;
class chainsaw::Timer;
class System::Collections::Generic::List_1_chainsaw::GlCargoGondolaManager::RailDynamicInfo_;
class System::Collections::Generic::List_1_chainsaw::GmCargoGondola2_;
class System::Collections::Generic::Dictionary_2_System::Int32_chainsaw::GlCargoGondolaManager::RailDynamicInfo_14695981039346656037;
class chainsaw::GmCargoGondolaUserData;
class System::Collections::Generic::List_1_System::String_;
class via::threading::SimpleReaderWriterLock;
class chainsaw::GmCargoGondola2;
class chainsaw::WheelController;
#pragma pack(push, 1)
class chainsaw::GlCargoGondolaManager : public chainsaw::GlBase {
public:
    class RailDynamicInfo : public chainsaw::AppObjectBase {
    public:
        chainsaw::BezierLine* _BezierLine; // 0x10
        int32_t _CurrRoutine; // 0x18
        int32_t _RequestRoutine; // 0x1c
        int32_t _RailIndex; // 0x20
        char pad_24[0x4];
        System::Collections::Generic::List_1_chainsaw::GmCargoGondola2_* _GondolaList; // 0x28
        float _BrakeDistance; // 0x30
        float _RevBrakeDistance; // 0x34
    }; // Size: 0x38

    class RailDynamicInfo__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass48_0 {
    public:
        char pad_0[0x10];
        chainsaw::GlCargoGondolaManager::RailDynamicInfo* info; // 0x10
    }; // Size: 0x18

    class RailRoutineType__ {
    }; // Size: 0x0

    class RoutineType__ {
    }; // Size: 0x0

    class SyncRoutine__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SyncRoutine : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RailRoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrRoutine_k__BackingField; // 0x50
    int32_t _CurrSyncRoutine_k__BackingField; // 0x54
    chainsaw::GmCargoGondolaUserData* _UserData; // 0x58
    via::GameObject* _GondolaRootObject; // 0x60
    System::Collections::Generic::List_1_chainsaw::GmCargoGondola2_* _GondolaList; // 0x68
    System::Collections::Generic::Dictionary_2_System::Int32_chainsaw::GlCargoGondolaManager::RailDynamicInfo_14695981039346656037* _RailDynamicInfoList; // 0x70
    System::Collections::Generic::List_1_chainsaw::GlCargoGondolaManager::RailDynamicInfo_* _RoutineUpdateRequestList; // 0x78
    chainsaw::PortrayalSettings* _Portrayal; // 0x80
    System::Collections::Generic::List_1_System::String_* _PortrayalCalledKeyList; // 0x88
    via::threading::SimpleReaderWriterLock* _GondolaListLock; // 0x90
    chainsaw::GmCargoGondola2* _PortrayalSyncTarget; // 0x98
    via::vec3 _OldSyncTargetPosition; // 0xa0
    char pad_bc[0x4];
    float _SyncValue; // 0xc0
    bool _IsGoal; // 0xc4
    char pad_c5[0x3];
    chainsaw::WheelController* _WheelController; // 0xc8
}; // Size: 0xd0
#pragma pack(pop)

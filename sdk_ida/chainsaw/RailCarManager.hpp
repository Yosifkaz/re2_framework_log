#pragma once
#include "..\via\vec3.hpp"
#include "..\AppSingletonBase.hpp"
#include ".\AppObjectBase.hpp"
class via::threading::SimpleReaderWriterLock;
class System::Collections::Generic::List_1_chainsaw::GmRailCar_;
class chainsaw::GmRailCar;
class chainsaw::NoticePointController;
class via::GameObject;
class chainsaw::GimmickContext;
class System::Collections::Generic::List_1_chainsaw::RailCarManager::TargetInfo_;
#pragma pack(push, 1)
class chainsaw::RailCarManager : public AppSingletonBase {
public:
    class TargetInfo : public chainsaw::AppObjectBase {
    public:
        chainsaw::GimmickContext* _Context_k__BackingField; // 0x10
        via::GameObject* _GameObject_k__BackingField; // 0x18
        chainsaw::NoticePointController* _NoticePointController_k__BackingField; // 0x20
    }; // Size: 0x28

    class TargetInfo__ {
    }; // Size: 0x0

    via::vec3 _PlayerRailCarPos_k__BackingField; // 0x10
    char pad_2c[0x4];
    via::vec3 _PlayerRailCarMoveDir_k__BackingField; // 0x30
    char pad_4c[0x4];
    chainsaw::GmRailCar* _PlayerCar; // 0x50
    System::Collections::Generic::List_1_chainsaw::RailCarManager::TargetInfo_* _Targets; // 0x58
}; // Size: 0x60
#pragma pack(pop)

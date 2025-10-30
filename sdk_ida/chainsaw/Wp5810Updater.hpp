#pragma once
#include "..\via\vec3.hpp"
#include "..\via\mat4.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::HitController;
class chainsaw::Ch1c0BodyUpdaterCommon;
class chainsaw::Ch1c0HeadUpdaterCommon;
class via::physics::Colliders;
class System::Collections::Generic::List_1_chainsaw::Wp5810Updater::SphereShapeSetting_;
class via::Joint;
#pragma pack(push, 1)
class chainsaw::Wp5810Updater : public chainsaw::AppBehaviorBase {
public:
    class SphereShapeSetting : public chainsaw::AppObjectBase {
    public:
        via::vec3 _PosAOffset_k__BackingField; // 0x10
        char pad_2c[0x10];
    }; // Size: 0x3c

    class SphereShapeSetting__ {
    }; // Size: 0x0

    chainsaw::HitController* _HitController_k__BackingField; // 0x50
    chainsaw::Ch1c0HeadUpdaterCommon* _HeadUpdater_k__BackingField; // 0x58
    chainsaw::Ch1c0BodyUpdaterCommon* _BodyUpdater_k__BackingField; // 0x60
    via::physics::Colliders* _Colliders; // 0x68
    System::Collections::Generic::List_1_chainsaw::Wp5810Updater::SphereShapeSetting_* _PressSphereCollidersSettingList; // 0x70
    chainsaw::HitController* _OwnerHitController; // 0x78
    bool _PressEnable; // 0x80
    char pad_81[0xf];
    via::mat4 _OwnerWepMatBeforeIK; // 0x90
}; // Size: 0xe0
#pragma pack(pop)

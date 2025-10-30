#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Nullable_1_via\vec3_.hpp"
#include "..\System\Nullable_1_System\Boolean_.hpp"
#include ".\AppObjectBase.hpp"
#include ".\RailCarCrew.hpp"
class via::userdata::VariableSingleHandle;
class via::userdata::VariableBoolHandle;
class chainsaw::NameHash;
class chainsaw::DampingFloat;
class via::userdata::VariableIntHandle;
class via::GameObject;
class System::Collections::Generic::List_1_chainsaw::RailCarCrewPL::PlLookAt::JointControl_;
class via::userdata::VariableUintHandle;
class System::Single__;
class chainsaw::GmRailCarLookAtUserData;
class via::Joint;
class chainsaw::PlayerHeadUpdater;
class chainsaw::CharacterContext;
class System::Collections::Generic::List_1_chainsaw::RailCarCrewPL::PlLookAt::LookAtControl_;
class chainsaw::Gun;
class chainsaw::IShellGeneratorOwner;
class chainsaw::ShellGeneratorBase;
class chainsaw::EPVExpertMuzzleFlashCustom;
class chainsaw::WeaponItem;
#pragma pack(push, 1)
class chainsaw::RailCarCrewPL : public chainsaw::RailCarCrew {
public:
    class VariableHandle : public chainsaw::AppObjectBase {
    public:
        via::userdata::VariableBoolHandle* _VariableHold; // 0x10
        via::userdata::VariableBoolHandle* _VariableFire; // 0x18
        via::userdata::VariableBoolHandle* _VariableReload; // 0x20
        via::userdata::VariableBoolHandle* _VariableAutoReload; // 0x28
        via::userdata::VariableBoolHandle* _VariableEmpty; // 0x30
        via::userdata::VariableSingleHandle* _VariableShootSpeedRate; // 0x38
        via::userdata::VariableIntHandle* _VariableIdlePattern; // 0x40
        via::userdata::VariableBoolHandle* _VariableDamage; // 0x48
        via::userdata::VariableSingleHandle* _VariableYawBlend; // 0x50
        via::userdata::VariableBoolHandle* _VariableJump; // 0x58
        via::userdata::VariableBoolHandle* _VariableFall; // 0x60
        via::userdata::VariableBoolHandle* _VariableNearmiss; // 0x68
        via::userdata::VariableIntHandle* _VariableReactionType; // 0x70
        via::userdata::VariableUintHandle* _VariableRideOnType; // 0x78
        via::userdata::VariableBoolHandle* _VariableRideOnStandbyOK; // 0x80
        via::userdata::VariableBoolHandle* _VariableRideOnStart; // 0x88
        via::userdata::VariableBoolHandle* _VariableRideOnSkip; // 0x90
        via::userdata::VariableBoolHandle* _VariableRideOnEnd; // 0x98
        via::userdata::VariableBoolHandle* _VariableRideOnPartnerReaction; // 0xa0
        via::userdata::VariableBoolHandle* _VariableBrake; // 0xa8
        via::userdata::VariableBoolHandle* _VariableDuringBraking; // 0xb0
        via::userdata::VariableBoolHandle* _VariableGetOffStart; // 0xb8
        via::userdata::VariableBoolHandle* _VariableGetOffEnd; // 0xc0
    }; // Size: 0xc8

    class InputDevice : public chainsaw::AppObjectBase {
    public:
        float _AxisLX_k__BackingField; // 0x10
        bool _Hold_k__BackingField; // 0x14
        bool _Shoot_k__BackingField; // 0x15
        bool _ShootTrigger_k__BackingField; // 0x16
        bool _Reload_k__BackingField; // 0x17
        chainsaw::PlayerHeadUpdater* _HeadUpdater_k__BackingField; // 0x18
    }; // Size: 0x20

    class Average : public chainsaw::AppObjectBase {
    public:
        float _Value_k__BackingField; // 0x10
        int32_t _Index_k__BackingField; // 0x14
        System::Single__* _Values_k__BackingField; // 0x18
    }; // Size: 0x20

    class PlLookAt : public chainsaw::AppObjectBase {
    public:
        class JointControl : public chainsaw::AppObjectBase {
        public:
            chainsaw::RailCarCrewPL::PlLookAt::JointControlSetting* _Setting; // 0x10
            via::Joint* __Joint_k__BackingField; // 0x18
            float _CurrentRad_k__BackingField; // 0x20
            char pad_24[0x4];
        }; // Size: 0x28

        class JointControlSetting : public chainsaw::AppObjectBase {
        public:
            chainsaw::NameHash* _JointNameHash; // 0x10
            float _Rate; // 0x18
            char pad_1c[0x4];
        }; // Size: 0x20

        class JointControl__ {
        }; // Size: 0x0

        class LookAtControlSetting : public chainsaw::AppObjectBase {
        public:
            chainsaw::NameHash* _JointNameHash; // 0x10
            float _Yaw; // 0x18
            float _Pitch; // 0x1c
        }; // Size: 0x20

        class LookAtControl : public chainsaw::AppObjectBase {
        public:
            chainsaw::RailCarCrewPL::PlLookAt::LookAtControlSetting* _Setting; // 0x10
            via::Joint* __Joint_k__BackingField; // 0x18
            float _CurrentYaw_k__BackingField; // 0x20
            float _CurrentPitch_k__BackingField; // 0x24
        }; // Size: 0x28

        class LookAtControl__ {
        }; // Size: 0x0

        class LookAtTarget : public chainsaw::AppObjectBase {
        public:
            class TargetInfo : public chainsaw::AppObjectBase {
            public:
                int32_t _Priority_k__BackingField; // 0x10
                char pad_14[0x4];
                via::GameObject* _Object_k__BackingField; // 0x18
                chainsaw::CharacterContext* _Context_k__BackingField; // 0x20
            }; // Size: 0x28

            chainsaw::GmRailCarLookAtUserData* UserData; // 0x10
            chainsaw::RailCarCrewPL::PlLookAt::LookAtTarget::TargetInfo* Target; // 0x18
            float TargetUpdateTimer; // 0x20
            char pad_24[0x4];
            via::GameObject* BodyObject; // 0x28
            via::Joint* BaseJoint; // 0x30
        }; // Size: 0x38

        class JointControlSetting__ {
        }; // Size: 0x0

        class LookAtControlSetting__ {
        }; // Size: 0x0

        chainsaw::GmRailCarLookAtUserData* UserData; // 0x10
        System::Collections::Generic::List_1_chainsaw::RailCarCrewPL::PlLookAt::JointControl_* _Aim; // 0x18
        System::Collections::Generic::List_1_chainsaw::RailCarCrewPL::PlLookAt::LookAtControl_* _LookAt; // 0x20
        via::Joint* LookAtBaseJoint; // 0x28
        bool _Setuped; // 0x30
        char pad_31[0x7];
        chainsaw::DampingFloat* Rate; // 0x38
        chainsaw::DampingFloat* LookAtRate; // 0x40
        chainsaw::RailCarCrewPL::PlLookAt::LookAtTarget* _LookAtTarget; // 0x48
    }; // Size: 0x50

    class Hash : public chainsaw::AppObjectBase {
    }; // Size: 0x10

    bool _SeqDisableShoot_k__BackingField; // 0xe0
    bool _SeqDisableShootTrigger_k__BackingField; // 0xe1
    bool _SeqDisableReload_k__BackingField; // 0xe2
    bool _SeqDisableHold_k__BackingField; // 0xe3
    char pad_e4[0x4];
    chainsaw::RailCarCrewPL::VariableHandle* _Variables_k__BackingField; // 0xe8
    bool _IsHold_k__BackingField; // 0xf0
    bool _DisabledHold_k__BackingField; // 0xf1
    char pad_f2[0x2];
    float _ShellSpeed_k__BackingField; // 0xf4
    char pad_f8[0x8];
    via::vec3 _NormalCameraTargetViewPosition_k__BackingField; // 0x100
    char pad_11c[0x4];
    chainsaw::IShellGeneratorOwner* _GeneratorOwner_k__BackingField; // 0x120
    chainsaw::ShellGeneratorBase* _Generator_k__BackingField; // 0x128
    chainsaw::EPVExpertMuzzleFlashCustom* _EPVExpertMuzzleFlash_k__BackingField; // 0x130
    chainsaw::RailCarCrewPL::PlLookAt* _LookAt_k__BackingField; // 0x138
    chainsaw::RailCarCrewPL::InputDevice* _Input_k__BackingField; // 0x140
    float _LastHitPointRate_k__BackingField; // 0x148
    float _ForbidHoldTimer_k__BackingField; // 0x14c
    chainsaw::WeaponItem* _AddWeaponItem_k__BackingField; // 0x150
    chainsaw::WeaponItem* _PrevWeaponItem_k__BackingField; // 0x158
    chainsaw::RailCarCrewPL::Average* _DeltaSecondsAverage_k__BackingField; // 0x160
    char pad_168[0x8];
    System::Nullable_1_via::vec3_ _CameraTypeEndPosition_k__BackingField; // 0x170
    char pad_1ac[0xa];
}; // Size: 0x1b6
#pragma pack(pop)

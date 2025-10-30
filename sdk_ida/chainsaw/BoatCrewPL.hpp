#pragma once
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
#include ".\BoatCrew.hpp"
#include "..\System\Enum.hpp"
class chainsaw::BoatLookAtUserData;
class via::Joint;
class System::Collections::Generic::List_1_chainsaw::BoatCrewPL::PlLookAt::JointControl_;
class chainsaw::CameraSwitchParam;
class chainsaw::CharacterContext;
class chainsaw::NameHash;
class chainsaw::BoatCrewPL;
class via::GameObject;
class chainsaw::BoatCamera;
class chainsaw::PlayerHeadUpdater;
class System::Collections::Generic::List_1_chainsaw::BoatCrewPL::PlLookAt::LookAtControl_;
class chainsaw::DampingFloat;
class Handle;
class chainsaw::PlayerBaseContext;
class BoatCameraTarget;
class share::hid::Device;
class System::String;
class chainsaw::ShellThrowingHarpoonGenerator;
#pragma pack(push, 1)
class chainsaw::BoatCrewPL : public chainsaw::BoatCrew {
public:
    class PlLookAt : public chainsaw::AppObjectBase {
    public:
        class JointControl : public chainsaw::AppObjectBase {
        public:
            chainsaw::BoatCrewPL::PlLookAt::JointControlSetting* _Setting; // 0x10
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
            chainsaw::BoatCrewPL::PlLookAt::LookAtControlSetting* _Setting; // 0x10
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

            chainsaw::BoatLookAtUserData* UserData; // 0x10
            chainsaw::BoatCrewPL::PlLookAt::LookAtTarget::TargetInfo* Target; // 0x18
            float TargetUpdateTimer; // 0x20
            char pad_24[0x4];
            via::GameObject* BodyObject; // 0x28
            via::Joint* BaseJoint; // 0x30
        }; // Size: 0x38

        class JointControlSetting__ {
        }; // Size: 0x0

        class LookAtControlSetting__ {
        }; // Size: 0x0

        chainsaw::BoatLookAtUserData* UserData; // 0x10
        chainsaw::BoatCrewPL* _CrewPL; // 0x18
        System::Collections::Generic::List_1_chainsaw::BoatCrewPL::PlLookAt::JointControl_* _Aim; // 0x20
        System::Collections::Generic::List_1_chainsaw::BoatCrewPL::PlLookAt::LookAtControl_* _LookAt; // 0x28
        via::Joint* LookAtBaseJoint; // 0x30
        bool _Setuped; // 0x38
        char pad_39[0x7];
        chainsaw::DampingFloat* Rate; // 0x40
        chainsaw::DampingFloat* LookAtRate; // 0x48
        chainsaw::BoatCrewPL::PlLookAt::LookAtTarget* _LookAtTarget; // 0x50
    }; // Size: 0x58

    class __c__DisplayClass86_0 {
    public:
        char pad_0[0x10];
        chainsaw::BoatCrewPL* __4__this; // 0x10
        int32_t sleep; // 0x18
        char pad_1c[0x4];
        chainsaw::PlayerHeadUpdater* head; // 0x20
    }; // Size: 0x28

    class __c__DisplayClass87_0 {
    public:
        char pad_0[0x10];
        chainsaw::BoatCrewPL* __4__this; // 0x10
        chainsaw::PlayerHeadUpdater* plhead; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass91_0 {
    public:
        char pad_0[0x10];
        chainsaw::BoatCrewPL* __4__this; // 0x10
        chainsaw::PlayerHeadUpdater* plhead; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass97_0 {
    public:
        char pad_0[0x10];
        chainsaw::PlayerHeadUpdater* plhead; // 0x10
        chainsaw::BoatCrewPL* __4__this; // 0x18
    }; // Size: 0x20

    class PlayerMotState__ {
    }; // Size: 0x0

    class PlayerMotState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::PlayerBaseContext* PlayerContext; // 0x40
    chainsaw::BoatCamera* __BoatCamera_k__BackingField; // 0x48
    chainsaw::GmBoat::BoatCameraTarget* _CameraTarget; // 0x50
    share::hid::Device* _RefInputDevice_k__BackingField; // 0x58
    chainsaw::MotionJackSupplier::Handle* _JackHandle_Event_k__BackingField; // 0x60
    chainsaw::MotionJackSupplier::Handle* _JackHandle_EventBoat_k__BackingField; // 0x68
    chainsaw::MotionJackSupplier::Handle* _JackHandle_EventDelLago_k__BackingField; // 0x70
    chainsaw::CameraSwitchParam* _StartBoatCameraSwitchParam; // 0x78
    chainsaw::BoatCrewPL::PlLookAt* _LookAt_k__BackingField; // 0x80
    bool __RegisteredAnimationControlAfter_k__BackingField; // 0x88
    char pad_89[0x7];
    System::String* _PlayerMotStateString; // 0x90
    int32_t _PlayerMotState; // 0x98
    bool _Tutorial015; // 0x9c
    bool _CameraTrace; // 0x9d
    bool _TargetHead; // 0x9e
    bool _TargetLock; // 0x9f
    via::vec3 _TargetLockPos; // 0xa0
    char pad_bc[0x4];
    bool _DisableHarpoon; // 0xc0
    bool _IsHolding; // 0xc1
    char pad_c2[0x2];
    float _ChargeTimer; // 0xc4
    uint32_t _InBattleHarpoonThrowCount; // 0xc8
    char pad_cc[0x4];
}; // Size: 0xd0
#pragma pack(pop)

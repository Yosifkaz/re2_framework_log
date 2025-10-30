#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Range.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\AppUserdataBase.hpp"
class System::String;
class chainsaw::FlagCondition;
class System::Collections::Generic::List_1_via::vec3_;
class System::Collections::Generic::List_1_chainsaw::PartnerMoveParamUserData::IdleParam::CutePuaseParam_;
#pragma pack(push, 1)
class chainsaw::PartnerMoveParamUserData : public chainsaw::AppUserdataBase {
public:
    class IdleParam : public via::clr::ManagedObject {
    public:
        class CutePuaseParam : public via::clr::ManagedObject {
        public:
            System::String* DisplayName; // 0x10
            float AddTableTimer; // 0x18
            bool IsDummy; // 0x1c
            char pad_1d[0x3];
            uint32_t Probability; // 0x20
            int32_t ChapterID; // 0x24
            chainsaw::FlagCondition* FlagCondition; // 0x28
            int32_t WeaponID; // 0x30
            char pad_34[0x4];
        }; // Size: 0x38

        class CutePuaseParam__ {
        }; // Size: 0x0

        float WaitTimer; // 0x10
        float WaitProbabilityTimer; // 0x14
        System::Collections::Generic::List_1_chainsaw::PartnerMoveParamUserData::IdleParam::CutePuaseParam_* CutePuaseParams; // 0x18
    }; // Size: 0x20

    class FollowParam : public via::clr::ManagedObject {
    public:
        class OffsetPositionParam : public via::clr::ManagedObject {
        public:
            class Data : public via::clr::ManagedObject {
            public:
                via::vec3 Position; // 0x10
                char pad_2c[0x4];
            }; // Size: 0x30

            chainsaw::PartnerMoveParamUserData::FollowParam::OffsetPositionParam::Data* FrontRight; // 0x10
            chainsaw::PartnerMoveParamUserData::FollowParam::OffsetPositionParam::Data* FrontLeft; // 0x18
            chainsaw::PartnerMoveParamUserData::FollowParam::OffsetPositionParam::Data* BackRight; // 0x20
            chainsaw::PartnerMoveParamUserData::FollowParam::OffsetPositionParam::Data* BackLeft; // 0x28
        }; // Size: 0x30

        chainsaw::PartnerMoveParamUserData::FollowParam::OffsetPositionParam* OffsetPosition; // 0x10
        float EndDisableDistance; // 0x18
        float FrontAngle; // 0x1c
    }; // Size: 0x20

    class BattleFollowParam : public via::clr::ManagedObject {
    public:
        class OffsetPositionParam : public via::clr::ManagedObject {
        public:
            System::Collections::Generic::List_1_via::vec3_* FrontRight; // 0x10
            System::Collections::Generic::List_1_via::vec3_* FrontLeft; // 0x18
            System::Collections::Generic::List_1_via::vec3_* BackRight; // 0x20
            System::Collections::Generic::List_1_via::vec3_* BackLeft; // 0x28
        }; // Size: 0x30

        class ScorePositionParam : public via::clr::ManagedObject {
        public:
            float _EnemyDistance; // 0x10
            float _EnemyDistanceMax; // 0x14
        }; // Size: 0x18

        chainsaw::PartnerMoveParamUserData::BattleFollowParam::OffsetPositionParam* OffsetParam; // 0x10
        chainsaw::PartnerMoveParamUserData::BattleFollowParam::ScorePositionParam* ScoreParam; // 0x18
    }; // Size: 0x20

    class CrouchParam : public via::clr::ManagedObject {
    public:
        via::Range DelayTime; // 0x10
    }; // Size: 0x28

    class KidnappedParam : public via::clr::ManagedObject {
    public:
        float KidnappedClothSimulationStrengh; // 0x10
    }; // Size: 0x14

    chainsaw::PartnerMoveParamUserData::IdleParam* Idle; // 0x20
    chainsaw::PartnerMoveParamUserData::FollowParam* Follow; // 0x28
    chainsaw::PartnerMoveParamUserData::BattleFollowParam* BattleFollow; // 0x30
    chainsaw::PartnerMoveParamUserData::CrouchParam* Crouch; // 0x38
    chainsaw::PartnerMoveParamUserData::KidnappedParam* Kidnapped; // 0x40
}; // Size: 0x48
#pragma pack(pop)

#pragma once
#include "..\via\vec3.hpp"
#include "..\via\mat4.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\AnimationControlUnit.hpp"
class chainsaw::Arms;
class System::String;
class chainsaw::AnimationController;
class chainsaw::Timer;
class via::Joint;
class System::Collections::Generic::List_1_chainsaw::AnimWeaponPushbackUnit::WeaponParameter_;
class chainsaw::Equipment;
class chainsaw::IkArmFitUnit;
#pragma pack(push, 1)
class chainsaw::AnimWeaponPushbackUnit : public chainsaw::AnimationControlUnit {
public:
    class JointOffset : public via::clr::ManagedObject {
    public:
        System::String* _Name; // 0x10
        via::Joint* _joint; // 0x18
        via::vec3 _offsetPos; // 0x20
    }; // Size: 0x3c

    class WeaponParameter : public via::clr::ManagedObject {
    public:
        bool _isUsePushBack; // 0x10
        bool _EnablePushBackFromEnemy; // 0x11
        char pad_12[0x6];
        chainsaw::AnimWeaponPushbackUnit::JointOffset* _jointOffset; // 0x18
        bool _isUseLeftHandModeSetting; // 0x20
        bool _isReverseOffsetX; // 0x21
        bool _isReverseOffsetY; // 0x22
        bool _isReverseOffsetZ; // 0x23
        bool _isTwoHanded; // 0x24
        char pad_25[0xb];
        via::vec3 _MaxUpperBodyAngle; // 0x30
    }; // Size: 0x4c

    class WeaponParameter__ {
    }; // Size: 0x0

    class LodInfo : public via::clr::ManagedObject {
    public:
        float DistanceSq; // 0x10
        int32_t RankDistance; // 0x14
        int32_t RankInCamera; // 0x18
    }; // Size: 0x1c

    bool DebugUpdateOffsetEveryFrame; // 0x50
    bool handCorrection; // 0x51
    char pad_52[0x2];
    float HandAngleLimit; // 0x54
    float CurrentPushBackBlendRate; // 0x58
    char pad_5c[0x4];
    via::mat4 CorrectionMat; // 0x60
    via::Joint* LHandJoint; // 0xb0
    via::Joint* RHandJoint; // 0xb8
    via::Joint* WeaponJoint; // 0xc0
    System::Collections::Generic::List_1_chainsaw::AnimWeaponPushbackUnit::WeaponParameter_* CurrentWeaponParam; // 0xc8
    via::vec3 _CurrentAngle_k__BackingField; // 0xd0
    char pad_ec[0x4];
    via::mat4 _PrevLHandMat_k__BackingField; // 0xf0
    via::Joint* _HeadJoint_k__BackingField; // 0x140
    bool _IsLeftHandMode_k__BackingField; // 0x148
    char pad_149[0x3];
    int32_t OwnerCharacterKindID; // 0x14c
    bool IsOnceInitEnd; // 0x150
    bool EnablePushBackFromEnemy; // 0x151
    char pad_152[0x6];
    chainsaw::Timer* _CheckIntervalTimer_k__BackingField; // 0x158
    bool _IsActive; // 0x160
    char pad_161[0x7];
    chainsaw::IkArmFitUnit* _IkArmFitUnit_k__BackingField; // 0x168
    bool _IsNotArmFitPushBack_k__BackingField; // 0x170
    char pad_171[0x7];
    chainsaw::AnimationController* _AnimationController_k__BackingField; // 0x178
    int32_t _RightHandJointIndex_k__BackingField; // 0x180
    int32_t _LeftHandJointIndex_k__BackingField; // 0x184
    char pad_188[0x8];
}; // Size: 0x190
#pragma pack(pop)

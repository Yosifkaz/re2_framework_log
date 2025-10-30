#pragma once
#include "..\System\Guid.hpp"
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::AnimalUtility;
class via::render::VolumeOccludee;
class chainsaw::SoundContainerApp;
class via::motion::MotionFsm2;
class chainsaw::VariableColliderShape;
class via::physics::Colliders;
class chainsaw::GmAnimalDamageConfigUserData;
class chainsaw::HitController;
class chainsaw::TargetSensor;
class via::motion::Motion;
class via::render::Mesh;
class System::Collections::Generic::Dictionary_2_chainsaw::WeaponID_chainsaw::GmAnimalDamageConfigUserData::Dama4790859825133149931;
class via::threading::SimpleReaderWriterLock;
#pragma pack(push, 1)
class chainsaw::GmAnimal : public chainsaw::GmBase {
public:
    class ContactCharacterType__ {
    }; // Size: 0x0

    class ContactCharacterType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::render::VolumeOccludee* _VolumeOccludee_k__BackingField; // 0x80
    bool _IsInsideCamera_k__BackingField; // 0x88
    char pad_89[0x7];
    chainsaw::SoundContainerApp* _SoundContainer_k__BackingField; // 0x90
    bool _IsForceMotionUpdate_k__BackingField; // 0x98
    bool _UseAreaFlag; // 0x99
    char pad_9a[0x2];
    float _AreaSize; // 0x9c
    chainsaw::VariableColliderShape* _SelectAreaType; // 0xa0
    chainsaw::GmAnimalDamageConfigUserData* _DamageConfigUserData; // 0xa8
    chainsaw::AnimalUtility* _Animal; // 0xb0
    via::physics::Colliders* _Cols; // 0xb8
    via::motion::MotionFsm2* _MotFsm; // 0xc0
    chainsaw::HitController* _HitCtrl; // 0xc8
    chainsaw::TargetSensor* _TargetSensor; // 0xd0
    System::Guid _DeadSetFlag; // 0xd8
    int32_t _DeadDirection; // 0xf8
    bool _CheckStateChange; // 0xfc
    char pad_fd[0x3];
    System::Collections::Generic::Dictionary_2_chainsaw::WeaponID_chainsaw::GmAnimalDamageConfigUserData::Dama4790859825133149931* _DamageOverrideParamsDict; // 0x100
    via::threading::SimpleReaderWriterLock* _DamageDataLock; // 0x108
    int32_t _IsFirstUpdate; // 0x110
    char pad_114[0x4];
}; // Size: 0x118
#pragma pack(pop)

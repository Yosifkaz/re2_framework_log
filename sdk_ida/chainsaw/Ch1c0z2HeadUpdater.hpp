#pragma once
#include "..\System\Enum.hpp"
#include ".\Ch1c0HeadUpdaterCommon.hpp"
class chainsaw::GmAntiAircraftGun;
class System::Action;
class chainsaw::GmInstalledMachineGun;
class via::threading::SimpleReaderWriterLock;
class AccessPointData;
class chainsaw::PlayerBaseContext;
class via::effect::script::CreatedEffectContainer;
class AttackData;
#pragma pack(push, 1)
class chainsaw::Ch1c0z2HeadUpdater : public chainsaw::Ch1c0HeadUpdaterCommon {
public:
    class GimmickMachineGunState__ {
    }; // Size: 0x0

    class GimmickMachineGunState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::GimmickManager::AccessPointData* _CurrentCandidateMachineGunAccessPointData_k__BackingField; // 0x710
    chainsaw::GmInstalledMachineGun* _CurrentAccessMachineGunGimmick_k__BackingField; // 0x718
    System::Action* OnFinishAccessGimmickMachineGun; // 0x720
    int32_t _CurrentGimmickMachineGunState_k__BackingField; // 0x728
    char pad_72c[0x4];
    chainsaw::GmAntiAircraftGun* _CurrentJackedGmAntiAircraftGun_k__BackingField; // 0x730
    bool _OriginalForceMoveWalk_k__BackingField; // 0x738
    char pad_739[0x7];
    via::threading::SimpleReaderWriterLock* MutexAccessGimmickMachineGun; // 0x740
    chainsaw::PlayerBaseContext* _PlayerContext; // 0x748
    float _ChangeGuardPoseDesire; // 0x750
    float _ChangeGuardPoseAimingTime; // 0x754
    via::effect::script::CreatedEffectContainer* _StanrodSpark; // 0x758
    bool _EnableActionSign; // 0x760
    char pad_761[0x7];
    chainsaw::collision::AttackHitUserData::AttackData* _StanrodAttackData; // 0x768
}; // Size: 0x770
#pragma pack(pop)

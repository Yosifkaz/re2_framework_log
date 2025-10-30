#pragma once
#include "..\via\vec3.hpp"
#include ".\Ch1c0HeadUpdaterCommon.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::GimmickCore;
class via::GameObject;
class chainsaw::GmLegHoldTrap;
class System::Action_1_System::Boolean_;
class chainsaw::Ch1c0z0HeadUpdater;
class chainsaw::ContextID;
class chainsaw::character::ch1c0z0::SutraLoopInfo;
class via::threading::SimpleReaderWriterLock;
class chainsaw::Ch1c0StateDriverCommon;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0HeadUpdater : public chainsaw::Ch1c0HeadUpdaterCommon {
public:
    class CrashRechallengeParam : public chainsaw::AppObjectBase {
    public:
        float RechallengeTime; // 0x10
        char pad_14[0xc];
        via::vec3 MovePosition; // 0x20
        char pad_3c[0x4];
    }; // Size: 0x40

    class __c__DisplayClass42_0 {
    public:
        char pad_0[0x10];
        chainsaw::Ch1c0z0HeadUpdater* __4__this; // 0x10
        chainsaw::GimmickCore* trap; // 0x18
        chainsaw::GmLegHoldTrap* trapBehavior; // 0x20
        System::Action_1_System::Boolean_* __9__1; // 0x28
    }; // Size: 0x30

    chainsaw::ContextID* __CandidateLegHoldTrapID_k__BackingField; // 0x710
    via::GameObject* _LegHoldTrapObj; // 0x718
    float NaviDeltaTime; // 0x720
    char pad_724[0x4];
    chainsaw::Ch1c0z0HeadUpdater::CrashRechallengeParam* _CrashRechallengeParam; // 0x728
    float TrapJudgeTimer; // 0x730
    float NaviJudgeTimer; // 0x734
    bool _IsChorus; // 0x738
    char pad_739[0x7];
    chainsaw::character::ch1c0z0::SutraLoopInfo* _SutraLoopInfo; // 0x740
    bool _EnableSutraLoop; // 0x748
    char pad_749[0x7];
    via::threading::SimpleReaderWriterLock* _UseTrapLock; // 0x750
    chainsaw::Ch1c0StateDriverCommon* _StateDriver_k__BackingField; // 0x758
}; // Size: 0x760
#pragma pack(pop)

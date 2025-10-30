#pragma once
#include ".\GmWoodBoxBase.hpp"
class chainsaw::CustomGmWoodBox;
class chainsaw::AIMapEffectorApplier;
class via::GameObject;
class via::physics::Colliders;
class chainsaw::GmAlwaysRigid;
class via::navigation::AIMapEffector;
#pragma pack(push, 1)
class chainsaw::GmWoodBox : public chainsaw::GmWoodBoxBase {
public:
    via::GameObject* _ObjBefore; // 0x130
    via::GameObject* _ObjAfter; // 0x138
    chainsaw::GmAlwaysRigid* _TypeA; // 0x140
    via::physics::Colliders* _Cols; // 0x148
    chainsaw::GmWoodBoxBase* _UnderFragile; // 0x150
    chainsaw::CustomGmWoodBox* _CWood; // 0x158
    via::navigation::AIMapEffector* _NaviCut; // 0x160
    chainsaw::AIMapEffectorApplier* _Applier; // 0x168
    float RigidTime; // 0x170
    float RigidTimeCounter; // 0x174
    bool IsGenerateRandomItem; // 0x178
    char pad_179[0x3];
    int32_t _BreakLevel; // 0x17c
    bool _SoundDetect; // 0x180
    bool _IsStatics; // 0x181
    bool _MoveOnPS4; // 0x182
    bool _IsInCamera; // 0x183
    char pad_184[0x4];
    via::GameObject* _CamObj; // 0x188
    via::GameObject* _EffectObj; // 0x190
    bool _IsForceDrawInEvent; // 0x198
    char pad_199[0x7];
}; // Size: 0x1a0
#pragma pack(pop)

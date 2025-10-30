#pragma once
#include "..\..\..\AppObjectBase.hpp"
class via::GameObject;
class via::navigation::AIMap;
class via::navigation::AIMapEffector;
class System::UInt32__;
class via::vec3__;
#pragma pack(push, 1)
class chainsaw::character::ch1c0z0::group::DetourNaviCostManager : public chainsaw::AppObjectBase {
public:
    via::GameObject* _Object_k__BackingField; // 0x10
    via::navigation::AIMapEffector* _Effector_k__BackingField; // 0x18
    via::navigation::AIMap* _AIMap_k__BackingField; // 0x20
    System::UInt32__* CandidateNodeIDs; // 0x28
    via::vec3__* CandidateNodePositions; // 0x30
    bool isRequestedFix; // 0x38
    bool _EffectorEnabled; // 0x39
    char pad_3a[0x6];
}; // Size: 0x40
#pragma pack(pop)

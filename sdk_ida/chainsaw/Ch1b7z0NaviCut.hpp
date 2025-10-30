#pragma once
#include ".\Ch1b7z0PointBase.hpp"
class chainsaw::NameHash;
class System::Collections::Generic::List_1_via::vec3_;
class via::GameObject;
class chainsaw::AIMapEffectorApplier;
class via::navigation::AIMapEffector;
#pragma pack(push, 1)
class chainsaw::Ch1b7z0NaviCut : public chainsaw::Ch1b7z0PointBase {
public:
    System::Collections::Generic::List_1_via::vec3_* _AttackOffLine; // 0xb0
    bool _UpdateFlag; // 0xb8
    char pad_b9[0x7];
    via::GameObject* _NaviCutObject; // 0xc0
    via::navigation::AIMapEffector* _AIMapEffector; // 0xc8
    chainsaw::AIMapEffectorApplier* _AIMapEffectorApplier; // 0xd0
}; // Size: 0xd8
#pragma pack(pop)

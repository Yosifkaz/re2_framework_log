#pragma once
#include ".\GmBase.hpp"
class via::physics::Colliders;
class chainsaw::GmOptionSleep;
class via::GameObject;
class chainsaw::AIMapEffectorApplier;
#pragma pack(push, 1)
class chainsaw::GmWallUnseen : public chainsaw::GmBase {
public:
    via::physics::Colliders* _Cols; // 0x80
    chainsaw::AIMapEffectorApplier* _AIMapEffApp; // 0x88
    via::GameObject* _SubObject; // 0x90
    chainsaw::GmOptionSleep* _OptionSleep; // 0x98
    bool _IsEnable; // 0xa0
    char pad_a1[0x7];
}; // Size: 0xa8
#pragma pack(pop)

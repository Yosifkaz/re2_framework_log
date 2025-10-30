#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::GmWoodBox;
class chainsaw::GmAlwaysRigid;
#pragma pack(push, 1)
class chainsaw::RigidBodySetRemover : public chainsaw::AppBehaviorBase {
public:
    chainsaw::GmWoodBox* _GmWoodBox; // 0x50
    chainsaw::GmAlwaysRigid* _GmAlwaysRigid; // 0x58
    bool checkStop; // 0x60
    char pad_61[0x7];
}; // Size: 0x68
#pragma pack(pop)

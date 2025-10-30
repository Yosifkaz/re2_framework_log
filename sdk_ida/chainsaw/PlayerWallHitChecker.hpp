#pragma once
#include "..\via\vec3.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::CastResult;
class chainsaw::PlayerWallHitChecker;
class chainsaw::AsyncCastRay;
class chainsaw::PlayerHeadUpdater;
class chainsaw::WallHitUserData;
#pragma pack(push, 1)
class chainsaw::PlayerWallHitChecker : public chainsaw::AppBehaviorBase {
public:
    class ContactInfo : public chainsaw::AppObjectBase {
    public:
        bool _IsContact_k__BackingField; // 0x10
        bool _IsCorner_k__BackingField; // 0x11
        char pad_12[0xe];
        via::vec3 _ContactL_k__BackingField; // 0x20
        char pad_3c[0x4];
        via::vec3 _ContactR_k__BackingField; // 0x40
        char pad_5c[0x4];
        via::vec3 _ContactNormal_k__BackingField; // 0x60
        char pad_7c[0x4];
        chainsaw::AsyncCastRay* _RayLeft; // 0x80
        chainsaw::AsyncCastRay* _RayRight; // 0x88
        chainsaw::PlayerWallHitChecker* _Owner; // 0x90
        bool _RequestClear; // 0x98
        char pad_99[0x7];
    }; // Size: 0xa0

    class PressContactInfo : public chainsaw::PlayerWallHitChecker::ContactInfo {
    }; // Size: 0xa0

    class __c {
    }; // Size: 0x0

    bool _DrawDebug_k__BackingField; // 0x50
    bool _PermitDash_k__BackingField; // 0x51
    bool _PermitJog_k__BackingField; // 0x52
    bool _PermitWalk_k__BackingField; // 0x53
    bool _IsAlongDash_k__BackingField; // 0x54
    bool _IsAlongJog_k__BackingField; // 0x55
    char pad_56[0x2];
    float _AlongAngle_k__BackingField; // 0x58
    bool _IsDoor_k__BackingField; // 0x5c
    char pad_5d[0x3];
    chainsaw::PlayerWallHitChecker::ContactInfo* _ContactTerrainUp_k__BackingField; // 0x60
    chainsaw::PlayerWallHitChecker::ContactInfo* _ContactTerrainDown_k__BackingField; // 0x68
    chainsaw::PlayerWallHitChecker::ContactInfo* _ContactEffect_k__BackingField; // 0x70
    chainsaw::PlayerWallHitChecker::ContactInfo* _ContactEnemy_k__BackingField; // 0x78
    chainsaw::PlayerWallHitChecker::PressContactInfo* _ContactPress_k__BackingField; // 0x80
    bool AutoUpdate; // 0x88
    char pad_89[0x3];
    float _ContactAngle_k__BackingField; // 0x8c
    chainsaw::PlayerHeadUpdater* _HeadUpdater_k__BackingField; // 0x90
    chainsaw::WallHitUserData* _UserData; // 0x98
}; // Size: 0xa0
#pragma pack(pop)

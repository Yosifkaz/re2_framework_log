#pragma once
#include "..\System\Nullable_1_via\vec3_.hpp"
#include ".\Ch1c0HeadUpdaterCommon.hpp"
class via::effect::script::CreatedEffectContainer;
class PointInfo__;
class chainsaw::Ch1c0z1HeadUpdater;
class chainsaw::character::ch1c0z0::SutraLoopInfo;
class chainsaw::Ch1c0StateDriverCommon;
#pragma pack(push, 1)
class chainsaw::Ch1c0z1HeadUpdater : public chainsaw::Ch1c0HeadUpdaterCommon {
public:
    class __c__DisplayClass57_0 {
    public:
        char pad_0[0x10];
        chainsaw::Ch1c0z1HeadUpdater* __4__this; // 0x10
        int32_t type; // 0x18
        char pad_1c[0x4];
        chainsaw::Ch1c0ReferencePoint::PointInfo__* pointArray; // 0x20
    }; // Size: 0x28

    class __c__DisplayClass61_0 {
    public:
        char pad_0[0x10];
        chainsaw::Ch1c0z1HeadUpdater* __4__this; // 0x10
        chainsaw::Ch1c0ReferencePoint::PointInfo__* pointArray; // 0x18
    }; // Size: 0x20

    via::effect::script::CreatedEffectContainer* _CreatedEffectContainer; // 0x710
    bool _IsPraying; // 0x718
    bool _IsChorus; // 0x719
    char pad_71a[0x6];
    chainsaw::character::ch1c0z0::SutraLoopInfo* _SutraLoopInfo; // 0x720
    bool _EnableSutraLoop; // 0x728
    char pad_729[0x7];
    System::Nullable_1_via::vec3_ _ItemDropPos; // 0x730
}; // Size: 0x76c
#pragma pack(pop)

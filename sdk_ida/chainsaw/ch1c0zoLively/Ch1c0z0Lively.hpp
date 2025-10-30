#pragma once
#include "..\..\via\vec3.hpp"
#include "..\..\via\Quaternion.hpp"
#include "..\AppBehaviorBase.hpp"
class chainsaw::ch1c0zoLively::Ch1c0z0LivelyRotateParam;
class share::PrefabInstantiateResults;
class LivelyMovePointParam;
class chainsaw::ch1c0zoLively::Ch1c0z0Lively;
class via::motion::Motion;
class chainsaw::ch1c0zoLively::Ch1c0z0LivelyUserdata;
class LivelyMovePoints;
class share::PrefabController;
class via::render::Mesh;
#pragma pack(push, 1)
class chainsaw::ch1c0zoLively::Ch1c0z0Lively : public chainsaw::AppBehaviorBase {
public:
    class __c__DisplayClass66_0 {
    public:
        char pad_0[0x10];
        share::PrefabInstantiateResults* result; // 0x10
        chainsaw::ch1c0zoLively::Ch1c0z0Lively* __4__this; // 0x18
    }; // Size: 0x20

    bool _EnableLookAt; // 0x50
    bool _IsRandomModel; // 0x51
    bool _IsReverse; // 0x52
    char pad_53[0x1];
    int32_t _ModelType; // 0x54
    int32_t _WeaponID; // 0x58
    uint32_t _MotionID; // 0x5c
    chainsaw::ch1c0zoLively::Ch1c0z0LivelyRotateParam* _RotateParam; // 0x60
    chainsaw::ch1c0zoLively::Ch1c0z0LivelyUserdata* _UserData; // 0x68
    int32_t _SetPattern; // 0x70
    uint32_t _MovePatternID; // 0x74
    float _FrameCount; // 0x78
    float _EndFrame; // 0x7c
    via::vec3 _DefaultPosition; // 0x80
    char pad_9c[0x4];
    share::PrefabController* _PrefabController; // 0xa0
    chainsaw::Ch1c0z0LivelyMovePointUserdata::LivelyMovePoints* _MovePoints; // 0xa8
    chainsaw::Ch1c0z0LivelyMovePointUserdata::LivelyMovePointParam* _CurrentTargetPoint; // 0xb0
    int32_t _MovePointCount; // 0xb8
    int32_t _CurrentMoveNum; // 0xbc
    int32_t _MoveRno; // 0xc0
    char pad_c4[0x4];
    via::motion::Motion* _Motion; // 0xc8
    via::render::Mesh* _Mesh; // 0xd0
    char pad_d8[0x8];
}; // Size: 0xe0
#pragma pack(pop)

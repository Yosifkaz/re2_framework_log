#pragma once
#include "..\via\Range.hpp"
#include ".\AppObjectBase.hpp"
#include "..\via\Float3.hpp"
#include "..\System\Enum.hpp"
class chainsaw::NameHash;
class _0;
class via::AnimationCurve;
#pragma pack(push, 1)
class chainsaw::AIMapNodeScore : public chainsaw::AppObjectBase {
public:
    class Param_1__T__application__Version=0 {
    public:
        class _0 {
        public:
            class _0 {
            public:
                class _0__Culture=neutral__PublicKeyToken=nu16890814919332349679 {
                public:
                    float Rate; // 0x0
                    char pad_4[0x4];
                }; // Size: 0x8

            }; // Size: 0x0

        }; // Size: 0x0

    }; // Size: 0x0

    class Param_1_System {
    public:
        class Single_ {
        public:
            char pad_0[0x10];
            float Value; // 0x10
            float Rate; // 0x14
        }; // Size: 0x18

    }; // Size: 0x0

    class Param_1_chainsaw {
    public:
        class NavigationAttribute1_ {
        public:
            char pad_0[0x10];
            uint32_t Value; // 0x10
            float Rate; // 0x14
        }; // Size: 0x18

    }; // Size: 0x0

    class ScoreType__ {
    }; // Size: 0x0

    class CollectionTargetType__ {
    }; // Size: 0x0

    class CollectionTargetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ScoreType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::NameHash* _Key; // 0x10
    int32_t _CollectionType; // 0x18
    float _CollectionRadius; // 0x1c
    bool _UseNewSystem; // 0x20
    char pad_21[0x3];
    via::Range _PlayerDistanceThreshold; // 0x24
    char pad_3c[0x4];
    via::AnimationCurve* _PartnerDistanceRateCurve; // 0x40
    float _PartnerDistanceScore; // 0x48
    char pad_4c[0x4];
    via::AnimationCurve* _PlayerDistanceRateCurve; // 0x50
    bool _UsePlayerPathExists; // 0x58
    char pad_59[0x3];
    float _PlayerDistanceScore; // 0x5c
    via::AnimationCurve* _TargetDistanceRateCurve; // 0x60
    float _TargetDistanceScore; // 0x68
    float _UpdateDifferenceScore; // 0x6c
    int32_t _Type; // 0x70
    float _PartnerDistanceRate; // 0x74
    chainsaw::AIMapNodeScore::Param_1_System::Single_* _PlayerDistanceParam; // 0x78
    chainsaw::AIMapNodeScore::Param_1_System::Single_* _EnemyDistanceParam; // 0x80
    chainsaw::AIMapNodeScore::Param_1_System::Single_* _EnemyVerticalDistanceParam; // 0x88
    float _CameraAngleDiffRate; // 0x90
    float _WallCollideRate; // 0x94
    float _HidePointRate; // 0x98
    float _SameStageRate; // 0x9c
    chainsaw::AIMapNodeScore::Param_1_chainsaw::NavigationAttribute1_* _NavigationAttributeParam; // 0xa0
    chainsaw::AIMapNodeScore::Param_1_System::Single_* _CrossCamera; // 0xa8
}; // Size: 0xb0
#pragma pack(pop)

#pragma once
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::NpcAreaPointUserData;
class _0;
class chainsaw::PartnerHeadUpdater;
class via::GameObject;
class chainsaw::AIMapNodeScore;
class chainsaw::PlayerHeadUpdater;
#pragma pack(push, 1)
class chainsaw::AIMapNodeInfo : public chainsaw::AppObjectBase {
public:
    class Param_1__T__application__Version=0 {
    public:
        class _0 {
        public:
            class _0 {
            public:
                class _0__Culture=neutral__PublicKeyToken=nul1306498098109360845 {
                public:
                    float _Score_k__BackingField; // 0x0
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
            float _Value_k__BackingField; // 0x10
            float _Rate_k__BackingField; // 0x14
            float _Score_k__BackingField; // 0x18
        }; // Size: 0x1c

        class Int32_ {
        public:
            char pad_0[0x10];
            int32_t _Value_k__BackingField; // 0x10
            float _Rate_k__BackingField; // 0x14
            float _Score_k__BackingField; // 0x18
        }; // Size: 0x1c

        class Boolean_ {
        public:
            char pad_0[0x10];
            bool _Value_k__BackingField; // 0x10
            char pad_11[0x3];
            float _Rate_k__BackingField; // 0x14
            float _Score_k__BackingField; // 0x18
        }; // Size: 0x1c

    }; // Size: 0x0

    class Param_1_chainsaw {
    public:
        class NavigationAttribute1_ {
        public:
            char pad_0[0x10];
            uint32_t _Value_k__BackingField; // 0x10
            float _Rate_k__BackingField; // 0x14
            float _Score_k__BackingField; // 0x18
        }; // Size: 0x1c

    }; // Size: 0x0

    class Param_1__0_ {
    public:
        float _Score_k__BackingField; // 0x0
        char pad_4[0x4];
    }; // Size: 0x8

    class NodeType__ {
    }; // Size: 0x0

    class OffsetTargetType__ {
    }; // Size: 0x0

    class State__ {
    }; // Size: 0x0

    class NodeType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class OffsetTargetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class State : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _IsEnabled; // 0x10
    char pad_11[0x7];
    via::GameObject* _Owner; // 0x18
    int32_t _Type; // 0x20
    char pad_24[0xc];
    via::vec3 _Position; // 0x30
    char pad_4c[0x4];
    chainsaw::AIMapNodeScore* _NodeScore; // 0x50
    chainsaw::NpcAreaPointUserData* _UserData; // 0x58
    uint32_t _ID; // 0x60
    int32_t _OffsetType; // 0x64
    bool _IsHidePoint; // 0x68
    char pad_69[0x3];
    float _Score; // 0x6c
    bool _IsNavigationPath; // 0x70
    char pad_71[0x7];
    chainsaw::AIMapNodeInfo::Param_1_System::Single_* _PartnerDistance; // 0x78
    chainsaw::AIMapNodeInfo::Param_1_System::Single_* _PlayerDistance; // 0x80
    chainsaw::AIMapNodeInfo::Param_1_System::Single_* _EnemyDistance; // 0x88
    chainsaw::AIMapNodeInfo::Param_1_System::Single_* _EnemyVerticalDistance; // 0x90
    chainsaw::AIMapNodeInfo::Param_1_System::Single_* _CameraAngleDiff; // 0x98
    chainsaw::AIMapNodeInfo::Param_1_System::Int32_* _WallCollide; // 0xa0
    chainsaw::AIMapNodeInfo::Param_1_System::Boolean_* _HidePoint; // 0xa8
    chainsaw::AIMapNodeInfo::Param_1_System::Boolean_* _SameStage; // 0xb0
    chainsaw::AIMapNodeInfo::Param_1_chainsaw::NavigationAttribute1_* _NavigationAttribute; // 0xb8
    bool _CrossCamera; // 0xc0
    char pad_c1[0x7];
    chainsaw::PartnerHeadUpdater* _PartnerHead; // 0xc8
    chainsaw::PlayerHeadUpdater* _PlayerHead; // 0xd0
    char pad_d8[0x8];
    via::vec3 _PartnerPos; // 0xe0
    char pad_fc[0x4];
    int32_t _WallColideNum; // 0x100
    int32_t _StageID; // 0x104
    int32_t _LocID; // 0x108
    float _AIMapRadius; // 0x10c
    int32_t _State; // 0x110
    bool _IsPathQueryPartnerSucceeded; // 0x114
    bool _IsPathQueryPartnerFinished; // 0x115
    bool _IsPathQueryPlayerSucceeded; // 0x116
    bool _IsPathQueryPlayerFinished; // 0x117
    char pad_118[0x8];
}; // Size: 0x120
#pragma pack(pop)

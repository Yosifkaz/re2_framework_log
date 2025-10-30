#pragma once
#include "..\via\vec3.hpp"
#include ".\ConfigurationUnit.hpp"
#include "..\System\Nullable_1_System\UInt32_.hpp"
class chainsaw::StrategyAttrFilterUserData;
class chainsaw::AIMapAttrFilterUserData;
class System::Collections::Generic::List_1_via::navigation::ObstacleFilterSet_;
class chainsaw::navigation::ObstacleUnitData;
#pragma pack(push, 1)
class chainsaw::NavigationSupporterConfiguration : public chainsaw::ConfigurationUnit {
public:
    class NavigationSurfaceConfiguration : public chainsaw::ConfigurationUnit {
    public:
        char pad_11[0x3];
        float Speed; // 0x14
        bool EnabledAgentOffsetPosition; // 0x18
        char pad_19[0x7];
        via::vec3 AgentOffsetPosition; // 0x20
        float AgentDetectRad; // 0x3c
        bool UseAgentDetectHeight; // 0x40
        char pad_41[0x3];
        float AgentDetectHeight; // 0x44
        int32_t NoMapAction; // 0x48
        int32_t NoStartNodeSearch; // 0x4c
        float StartNodeSearchRange; // 0x50
        int32_t NoEndNodeSearch; // 0x54
        float EndNodeSearchRange; // 0x58
        int32_t LineOptimizeTiming; // 0x5c
        chainsaw::AIMapAttrFilterUserData* Filter; // 0x60
        bool EnableAutoFollow; // 0x68
        bool EnableAutoModify; // 0x69
        bool EnableRecalcPathOut; // 0x6a
        bool EnableAutoFollowOnPathAdjustment; // 0x6b
        bool EnableRecalcPathOutOnPathAdjustment; // 0x6c
        bool EnabledObstacleAvoidance; // 0x6d
        bool IsObstacle; // 0x6e
        char pad_6f[0x1];
        float ObstacleAvoidanceRange; // 0x70
        float ObstacleAvoidanceMaxAccel; // 0x74
        float ObstacleAvoidanceMinAccel; // 0x78
        char pad_7c[0x4];
        System::Collections::Generic::List_1_via::navigation::ObstacleFilterSet_* ObstacleFilterGroups; // 0x80
        uint32_t NavigationObstacleFilterGroup; // 0x88
        float ObstacleAvoidanceExtendRad; // 0x8c
        bool UseCustomCornerCloseRad; // 0x90
        char pad_91[0x3];
        float CornerCloseRad; // 0x94
        float PortalThroughSizeRatio; // 0x98
        bool CheckAroundTargetBack; // 0x9c
        char pad_9d[0x3];
    }; // Size: 0xa0

    class NavigationVolumeSpaceConfiguration : public chainsaw::ConfigurationUnit {
    public:
        char pad_11[0x3];
        float Speed; // 0x14
        bool EnabledAgentOffsetPosition; // 0x18
        char pad_19[0x7];
        via::vec3 AgentOffsetPosition; // 0x20
        float AgentLower; // 0x3c
        bool IgnoreAgentRotation; // 0x40
        char pad_41[0x3];
        float AgentDetectRad; // 0x44
        int32_t NoMapAction; // 0x48
        int32_t NoStartNodeSearch; // 0x4c
        int32_t NoEndNodeSearch; // 0x50
        int32_t LineOptimizeTiming; // 0x54
        chainsaw::AIMapAttrFilterUserData* Filter; // 0x58
        bool EnableAutoFollow; // 0x60
        bool EnableAutoModify; // 0x61
        bool EnableRecalcPathOut; // 0x62
        bool UseCustomCornerCloseRad; // 0x63
        float CornerCloseRad; // 0x64
        float PortalThroughSizeRatio; // 0x68
        char pad_6c[0x4];
    }; // Size: 0x70

    class NavigationStrategyPointConfiguration : public chainsaw::ConfigurationUnit {
    public:
        char pad_11[0x3];
        float Speed; // 0x14
        bool EnabledAgentOffsetPosition; // 0x18
        char pad_19[0x7];
        via::vec3 AgentOffsetPosition; // 0x20
        int32_t EndNodeUsage; // 0x3c
        chainsaw::AIMapAttrFilterUserData* Filter; // 0x40
        chainsaw::StrategyAttrFilterUserData* StrategyFilter; // 0x48
        bool EnableAutoFollow; // 0x50
        bool EnableAutoModify; // 0x51
        bool EnableRecalcPathOut; // 0x52
        bool CheckAroundTargetBack; // 0x53
        char pad_54[0xc];
    }; // Size: 0x60

    char pad_11[0x3];
    int32_t _NavigationAIMap; // 0x14
    bool _IsUseBoth; // 0x18
    bool _IsUseBothStrategyPoint; // 0x19
    bool _SyncActionTarget; // 0x1a
    bool _IsAutoRestart; // 0x1b
    float _AutoRestartSec; // 0x1c
    bool _IsMoveToLastTargetPos; // 0x20
    bool _IsMoveToDirectTargetPos; // 0x21
    char pad_22[0x2];
    float _PathfindInterruptDist; // 0x24
    bool _IsIgnoreTooClosePortal; // 0x28
    char pad_29[0x3];
    float _IgnoreTooClosePortalDist; // 0x2c
    bool _UseFarPortal; // 0x30
    char pad_31[0x3];
    float _RecalcInterval; // 0x34
    System::Nullable_1_System::UInt32_ _FindTimeLimit; // 0x38
    chainsaw::NavigationSupporterConfiguration::NavigationSurfaceConfiguration* _NavigationSurfaceConfiguration; // 0x50
    chainsaw::NavigationSupporterConfiguration::NavigationVolumeSpaceConfiguration* _NavigationVolumeSpaceConfiguration; // 0x58
    chainsaw::NavigationSupporterConfiguration::NavigationStrategyPointConfiguration* _NavigationStrategyPointConfiguration; // 0x60
}; // Size: 0x68
#pragma pack(pop)

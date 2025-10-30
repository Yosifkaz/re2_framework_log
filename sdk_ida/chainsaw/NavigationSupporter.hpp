#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Nullable_1_System\UInt32_.hpp"
#include "..\System\Nullable_1_via\vec3_.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::PassingNavigationAttributeLink;
class System::Object;
class chainsaw::CharacterBodyUpdater;
class chainsaw::NavigationPortalInfo__;
class chainsaw::NavigationAttributeNode__;
class via::navigation::PathQueryInfo;
class via::GameObject;
class void__via_navigation_PathQueryReport___;
class chainsaw::NavigationAttributeLink__;
class via::navigation::NavigationSurface;
class chainsaw::IContextAccessor;
class via::navigation::NavigationVolumeSpace;
class chainsaw::NavigationStrategyPoint;
class chainsaw::CharacterHeadUpdater;
class chainsaw::CharacterContext;
class chainsaw::Timer;
class chainsaw::NavigationSupporterConfiguration;
class System::Collections::Generic::List_1_via::Component_;
class chainsaw::ExecutionRequester;
#pragma pack(push, 1)
class chainsaw::NavigationSupporter : public chainsaw::AppBehaviorBase {
public:
    class RecalcFlgType__ {
    }; // Size: 0x0

    class PathQueryRequest : public via::clr::ManagedObject {
    public:
        via::vec3 StartPos; // 0x10
        char pad_2c[0x4];
        via::navigation::PathQueryInfo* Info; // 0x30
        void__via_navigation_PathQueryReport___* Report; // 0x38
        int32_t Type; // 0x40
        char pad_44[0xc];
    }; // Size: 0x50

    class __c {
    }; // Size: 0x0

    class NavigationAIMapType__ {
    }; // Size: 0x0

    class StateType__ {
    }; // Size: 0x0

    class TargetStateType__ {
    }; // Size: 0x0

    class FailCauseType__ {
    }; // Size: 0x0

    class PermitSystemProcess__ {
    }; // Size: 0x0

    class StateType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class FailCauseType : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    class TargetStateType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RecalcFlgType : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    class NavigationAIMapType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class PermitSystemProcess : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _NavigationAIMap; // 0x50
    bool _IsUseBoth; // 0x54
    bool _IsUseBothStrategyPoint; // 0x55
    char pad_56[0x2];
    int32_t _State_k__BackingField; // 0x58
    uint32_t _FailCause_k__BackingField; // 0x5c
    int32_t _TargetState_k__BackingField; // 0x60
    char pad_64[0xc];
    via::vec3 _DirectionVector_k__BackingField; // 0x70
    char pad_8c[0x4];
    via::vec3 _NavigationVector; // 0x90
    char pad_ac[0x4];
    float _TargetDistance_k__BackingField; // 0xb0
    uint32_t _CurrentNodeID_k__BackingField; // 0xb4
    uint32_t _TargetNodeID_k__BackingField; // 0xb8
    bool _IsMovingToLastTargetPos_k__BackingField; // 0xbc
    char pad_bd[0x3];
    System::Nullable_1_via::vec3_ _LastTargetPos_k__BackingField; // 0xc0
    bool _IsIgnoreTooClosePortal; // 0xfc
    char pad_fd[0x3];
    float _IgnoreTooClosePortalDist; // 0x100
    bool _UseFarPortal; // 0x104
    bool _IsNavigationUpDownTest; // 0x105
    char pad_106[0x2];
    via::GameObject* _TargetObject_k__BackingField; // 0x108
    via::vec3 _TargetPos_k__BackingField; // 0x110
    char pad_12c[0x4];
    via::navigation::NavigationSurface* _NavigationSurface_k__BackingField; // 0x130
    via::navigation::NavigationVolumeSpace* _NavigationVolumeSpace_k__BackingField; // 0x138
    chainsaw::NavigationStrategyPoint* _NavigationStrategyPoint_k__BackingField; // 0x140
    chainsaw::CharacterHeadUpdater* _CharacterHeadUpdater_k__BackingField; // 0x148
    chainsaw::CharacterBodyUpdater* _CharacterBodyUpdater_k__BackingField; // 0x150
    chainsaw::CharacterContext* _Context_k__BackingField; // 0x158
    System::Object* _NavigationMutex_k__BackingField; // 0x160
    via::GameObject* BodyObject; // 0x168
    bool _OnPathfinding_k__BackingField; // 0x170
    bool _OnFinding_k__BackingField; // 0x171
    bool IsRegisteredDelegate; // 0x172
    char pad_173[0x5];
    chainsaw::Timer* RestartTimer; // 0x178
    chainsaw::NavigationSupporterConfiguration* Config; // 0x180
    System::Collections::Generic::List_1_via::Component_* ConfigCreatedComponents; // 0x188
    chainsaw::NavigationAttributeNode__* NodeAttributes; // 0x190
    chainsaw::NavigationAttributeLink__* LinkAttributes; // 0x198
    chainsaw::NavigationPortalInfo__* PortalInfo; // 0x1a0
    chainsaw::PassingNavigationAttributeLink* PassingLinkAttribute; // 0x1a8
    bool IsDestroyNavigationSurface; // 0x1b0
    bool IsDestroyNavigationVolumeSpace; // 0x1b1
    bool IsDestroyNavigationStrategyPoint; // 0x1b2
    bool IsDestroyNavigationObstacleGenerator; // 0x1b3
    char pad_1b4[0x4];
    chainsaw::ExecutionRequester* _ExecutionRequester; // 0x1b8
    chainsaw::NavigationSupporter::RecalcFlgType__* _RecalcConfigs; // 0x1c0
    bool _RequestedLastTargetPosQuery; // 0x1c8
    char pad_1c9[0x7];
}; // Size: 0x1d0
#pragma pack(pop)

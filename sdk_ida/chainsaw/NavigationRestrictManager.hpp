#pragma once
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
#include "..\AppSingletonBase.hpp"
class System::Action;
class chainsaw::NavigationSupporter;
class via::navigation::PathQueryInfo;
class via::navigation::Navigation;
class chainsaw::ContextID;
class System::Collections::Generic::List_1_chainsaw::NavigationRestrictManager::RecalcToken_;
class System::Func_1_via::vec3_;
class void__via_navigation_PathQueryReport___;
class System::Action_1_System::Boolean_;
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::NavigationRestrictManager::AgentToken_14695981039346656037;
class System::Collections::Generic::Queue_1_chainsaw::NavigationRestrictManager::NavigationStartArgs_;
class System::Object;
class chainsaw::AIMapEffectorApplier__;
#pragma pack(push, 1)
class chainsaw::NavigationRestrictManager : public AppSingletonBase {
public:
    class RecalcToken : public chainsaw::AppObjectBase {
    public:
        chainsaw::NavigationSupporter* Supporter; // 0x10
        System::Action* SetRecalcDelegate; // 0x18
        System::Action* UnsetRecalcDelegate; // 0x20
    }; // Size: 0x28

    class AgentToken : public chainsaw::AppObjectBase {
    public:
        chainsaw::NavigationSupporter* Supporter; // 0x10
        System::Action* StartNavigationDelegate; // 0x18
        chainsaw::NavigationRestrictManager::RecalcToken* RecalcTkn; // 0x20
    }; // Size: 0x28

    class AgentToken__ {
    }; // Size: 0x0

    class RecalcToken__ {
    }; // Size: 0x0

    class NavigationStartArgs : public chainsaw::AppObjectBase {
    public:
        chainsaw::ContextID* ID; // 0x10
    }; // Size: 0x18

    class NavigationStartArgs__ {
    }; // Size: 0x0

    class QueryPathArgs : public chainsaw::AppObjectBase {
    public:
        bool Inited; // 0x10
        char pad_11[0x3];
        int32_t Type; // 0x14
        via::navigation::Navigation* Navigation; // 0x18
        via::vec3 StartPos; // 0x20
        char pad_3c[0x4];
        System::Func_1_via::vec3_* GetStartPos; // 0x40
        System::Func_1_via::vec3_* GetEndPos; // 0x48
        via::navigation::PathQueryInfo* Info; // 0x50
        void__via_navigation_PathQueryReport___* Report; // 0x58
        System::Action_1_System::Boolean_* Conducted; // 0x60
        char pad_68[0x8];
    }; // Size: 0x70

    class QueryPathArgs__ {
    }; // Size: 0x0

    class QueryPathUnit : public chainsaw::AppObjectBase {
    public:
        chainsaw::NavigationRestrictManager::QueryPathArgs__* QueryTbl; // 0x10
        uint32_t QueryFetchIndex; // 0x18
        uint32_t QueryStoreIndex; // 0x1c
    }; // Size: 0x20

    bool _isPauseTagGimmick_k__BackingField; // 0x10
    bool _isPauseTagEventStopUpdate_k__BackingField; // 0x11
    char pad_12[0x2];
    uint32_t _MaxAgentNum; // 0x14
    uint32_t _MaxPathSearchNum; // 0x18
    char pad_1c[0x4];
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::NavigationRestrictManager::AgentToken_14695981039346656037* _AgentDict; // 0x20
    chainsaw::NavigationRestrictManager::RecalcToken__* _RecalcTbl; // 0x28
    System::Collections::Generic::Queue_1_chainsaw::NavigationRestrictManager::NavigationStartArgs_* _StartRequests; // 0x30
    uint32_t _RecalcIndex; // 0x38
    char pad_3c[0x4];
    System::Collections::Generic::List_1_chainsaw::NavigationRestrictManager::RecalcToken_* _UnsetRecalcList; // 0x40
    System::Object* _LockObj; // 0x48
    uint32_t _MaxQueryStoreNum; // 0x50
    uint32_t _MaxQueryNum; // 0x54
    chainsaw::NavigationRestrictManager::QueryPathUnit* _QueryPathUnit_Common; // 0x58
    chainsaw::NavigationRestrictManager::QueryPathUnit* _QueryPathUnit_Npc; // 0x60
    chainsaw::NavigationRestrictManager::QueryPathUnit* _NextUnit; // 0x68
    uint32_t _MaxEffectorApplierNum; // 0x70
    uint32_t _MaxTurnEnableEffectorNum; // 0x74
    chainsaw::AIMapEffectorApplier__* _EffectorApplierTbl; // 0x78
    uint32_t _TurnEnableEffectorCnt; // 0x80
    char pad_84[0x4];
    System::Object* _LockObj_Eff; // 0x88
}; // Size: 0x90
#pragma pack(pop)

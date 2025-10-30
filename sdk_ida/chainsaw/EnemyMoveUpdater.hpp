#pragma once
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::GmUprightLadder;
class chainsaw::EnemyMoveUpdater;
class AccessPointData;
class chainsaw::GmFoldableLadder;
class chainsaw::NavigationAttributeLink;
class chainsaw::GmLeaningLadder;
class chainsaw::GmWindow;
class chainsaw::ContextID;
class chainsaw::EnemyHeadUpdater;
#pragma pack(push, 1)
class chainsaw::EnemyMoveUpdater : public chainsaw::AppObjectBase {
public:
    class GimmickGoThroughNotifyDistanceData : public chainsaw::AppObjectBase {
    public:
        int32_t _GimmickType; // 0x10
        float _Distance; // 0x14
    }; // Size: 0x18

    class GimmickGoThroughNotifyDistanceData__ {
    }; // Size: 0x0

    class __c__DisplayClass81_0 {
    public:
        char pad_0[0x10];
        chainsaw::EnemyMoveUpdater* __4__this; // 0x10
        chainsaw::GimmickManager::AccessPointData* data; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass81_1 {
    public:
        char pad_0[0x10];
        int32_t gmType; // 0x10
        char pad_14[0x4];
        chainsaw::EnemyMoveUpdater::__c__DisplayClass81_0* CS___8__locals1; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass83_0 {
    public:
        char pad_0[0x10];
        chainsaw::EnemyMoveUpdater* __4__this; // 0x10
        float goThroughDistance; // 0x18
        char pad_1c[0x4];
        chainsaw::NavigationAttributeLink* link; // 0x20
    }; // Size: 0x28

    class __c__DisplayClass91_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmUprightLadder* ladder; // 0x10
        chainsaw::EnemyMoveUpdater* __4__this; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass92_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmLeaningLadder* leaningLadder; // 0x10
        chainsaw::EnemyMoveUpdater* __4__this; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass93_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmFoldableLadder* foldableLadder; // 0x10
        chainsaw::EnemyMoveUpdater* __4__this; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass94_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmWindow* window; // 0x10
        chainsaw::EnemyMoveUpdater* __4__this; // 0x18
        chainsaw::ContextID* contextID; // 0x20
    }; // Size: 0x28

    class AccessGimmickType__ {
    }; // Size: 0x0

    class GoThroughGimmickType__ {
    }; // Size: 0x0

    class GoThroughGimmickType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class AccessGimmickType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::EnemyHeadUpdater* _HeadUpdater_k__BackingField; // 0x10
    bool _IsTerrainFall_k__BackingField; // 0x18
    bool _IsTerrainAscend_k__BackingField; // 0x19
    bool _IsWindowThrough_k__BackingField; // 0x1a
    bool _IsTerrainDescend_k__BackingField; // 0x1b
    bool _IsAutoOpenDoor_k__BackingField; // 0x1c
    bool _IsOpenedDoor_k__BackingField; // 0x1d
    bool _IsDoorThrough_k__BackingField; // 0x1e
    bool _RequestedWindowUse_k__BackingField; // 0x1f
    chainsaw::GmWindow* _LockedWindowGimmick_k__BackingField; // 0x20
    bool _EnableLadderUse_k__BackingField; // 0x28
    bool _RequestedLadderUse_k__BackingField; // 0x29
    char pad_2a[0x6];
    chainsaw::GmUprightLadder* _LockedLadderGimmick_k__BackingField; // 0x30
    bool _IsLadderUseRequestFailed_k__BackingField; // 0x38
    char pad_39[0x3];
    float _GimmickGoThroughNotifyDistance; // 0x3c
    bool _DetailGimmickGoThroughNotifyDistance; // 0x40
    char pad_41[0x7];
    chainsaw::EnemyMoveUpdater::GimmickGoThroughNotifyDistanceData__* _GimmickGoThroughNotifyDistanceList; // 0x48
    bool _DisableTerrainDistanceCheck; // 0x50
    char pad_51[0x3];
    float _TerrainAscendDistance; // 0x54
    float _TerrainDescendDistance; // 0x58
    float _LadderAccessPosAngle; // 0x5c
    float _LadderAccessDiffAngle; // 0x60
    char pad_64[0x4];
}; // Size: 0x68
#pragma pack(pop)

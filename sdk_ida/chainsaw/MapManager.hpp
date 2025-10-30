#pragma once
#include "..\via\vec3.hpp"
#include "..\share\SaveDataBase.hpp"
#include "..\via\GameObjectRef.hpp"
#include "..\via\Quaternion.hpp"
#include "..\System\Enum.hpp"
#include "..\AppSingletonBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::MapIconBase;
class chainsaw::GimmickContext;
class share::MutexObject;
class chainsaw::MapInitItemEvent__;
class chainsaw::ContextID;
class System::Collections::Generic::List_1_chainsaw::MapManager::BoatSaveData_;
class System::Action_1_chainsaw::MapFloorChangeEventResult_;
class Section;
class chainsaw::GmBoatMapParam;
class System::String;
class System::Collections::Generic::List_1_System::Int32_;
class System::Action;
class System::Collections::Generic::Dictionary_2_chainsaw::MapDefine::TerrainChangeInfoRecoverableID_chainsaw::M9786053554688537229;
class chainsaw::MapInputUnit;
class System::Collections::Generic::List_1_chainsaw::MapManager::BoatController_;
class System::Action_1_chainsaw::MapAngleChangeEventResult_;
class chainsaw::GuiCameraController;
class chainsaw::MapInitItemEvent;
class chainsaw::MapFloorUserdata;
class chainsaw::MapGuiItemCounter;
class chainsaw::GuiMapACController;
class chainsaw::MapFloorController;
class System::Action_2_chainsaw::MapDefine::MapSceneID_chainsaw::MapDefine::MapSceneID_;
class chainsaw::MapObjectiveClient;
class chainsaw::MapIconGuiBehavior;
class chainsaw::MapSceneController;
class chainsaw::MapControlUserdata;
class System::Collections::Generic::Dictionary_2_chainsaw::ContextID_chainsaw::ContextID_;
#pragma pack(push, 1)
class chainsaw::MapManager : public AppSingletonBase {
public:
    class BoatController : public chainsaw::AppObjectBase {
    public:
        class BoatState__ {
        }; // Size: 0x0

        class BoatState : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        chainsaw::GimmickContext* _Context_k__BackingField; // 0x10
        chainsaw::ContextID* _ID_k__BackingField; // 0x18
        via::GameObjectRef _Obj_k__BackingField; // 0x20
        via::Quaternion _LastValidRotation_k__BackingField; // 0x50
    }; // Size: 0x70

    class BoatController__ {
    }; // Size: 0x0

    class TerrainChangeInfoRecoverable : public chainsaw::AppObjectBase {
    public:
        int32_t _ID_k__BackingField; // 0x10
        bool _HasChanged_k__BackingField; // 0x14
        char pad_15[0x3];
    }; // Size: 0x18

    class TerrainChangeInfoRecoverable__ {
    }; // Size: 0x0

    class BoatSaveData : public chainsaw::AppObjectBase {
    public:
        chainsaw::ContextID* _ID; // 0x10
        char pad_18[0x8];
        via::vec3 _Position; // 0x20
        char pad_3c[0x4];
        int32_t _StageID; // 0x40
        int32_t _mapSceneID; // 0x44
        char pad_48[0x8];
    }; // Size: 0x50

    class BoatSaveData__ {
    }; // Size: 0x0

    class MapInitItemEventSave : public chainsaw::AppObjectBase {
    public:
        int32_t RequestPhase; // 0x10
        int32_t TriggerID; // 0x14
    }; // Size: 0x18

    class MapInitItemEventSave__ {
    }; // Size: 0x0

    class MapInitItemACEventSave : public chainsaw::AppObjectBase {
    public:
        int32_t RequestPhase; // 0x10
        char pad_14[0x4];
        System::String* TriggerID; // 0x18
    }; // Size: 0x20

    class GameSaveData : public share::SaveDataBase {
    public:
        System::Collections::Generic::List_1_System::Int32_* SavedObjectiveIconHashes; // 0x18
        System::Collections::Generic::List_1_chainsaw::MapManager::BoatSaveData_* SavedBoats; // 0x20
        chainsaw::MapManager::MapInitItemEventSave__* InitItemEventSave; // 0x28
        chainsaw::MapManager::MapInitItemACEventSave* InitItemACEventSave; // 0x30
        int32_t MapAngle; // 0x38
        char pad_3c[0x4];
    }; // Size: 0x40

    class __c__DisplayClass221_0 {
    public:
        char pad_0[0x10];
        chainsaw::ContextID* id; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass227_0 {
    public:
        char pad_0[0x10];
        chainsaw::MapManager::GameSaveData* savedata; // 0x10
    }; // Size: 0x18

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x10
    char pad_14[0x4];
    chainsaw::MapInputUnit* _MapInputUnitRef_k__BackingField; // 0x18
    int32_t _MapAngle_k__BackingField; // 0x20
    float MapAngleDegCache; // 0x24
    char pad_28[0x8];
    via::vec3 _MapGuiPos_k__BackingField; // 0x30
    bool _IsMapScaling_k__BackingField; // 0x4c
    char pad_4d[0x3];
    System::Action_1_chainsaw::MapAngleChangeEventResult_* _onMapAngleChange_k__BackingField; // 0x50
    System::Action* _onResetMapMove_k__BackingField; // 0x58
    System::Action_1_chainsaw::MapFloorChangeEventResult_* _onMapFloorChanged_k__BackingField; // 0x60
    System::Action* _onMapStartOpenEvent_k__BackingField; // 0x68
    System::Action* _onMapClosedEvent_k__BackingField; // 0x70
    int32_t _CurrMapSceneID_k__BackingField; // 0x78
    int32_t _CurrMapFloorID_k__BackingField; // 0x7c
    chainsaw::LevelMapData::Section* _CurrentPlayerMapSection; // 0x80
    share::MutexObject* _CurrentPlayerMapSectionLockObj; // 0x88
    int32_t _CurrMapPlayerFloorID_k__BackingField; // 0x90
    int32_t _CurrMapPartnerFloorID_k__BackingField; // 0x94
    chainsaw::MapFloorUserdata* _CurrMapFloorUserdata_k__BackingField; // 0x98
    share::MutexObject* MapFloorUserdataLockObj; // 0xa0
    chainsaw::MapGuiItemCounter* _TreasureNumHandler_k__BackingField; // 0xa8
    System::Collections::Generic::List_1_chainsaw::MapManager::BoatController_* _BoatsControllers_k__BackingField; // 0xb0
    chainsaw::MapIconBase* _CurrFocusedMapIcon_k__BackingField; // 0xb8
    chainsaw::MapInitItemEvent__* _MapInitItemEvents_k__BackingField; // 0xc0
    chainsaw::MapInitItemEvent* _MapInitACItemEvent_k__BackingField; // 0xc8
    chainsaw::MapFloorController* _FloorController_k__BackingField; // 0xd0
    System::Collections::Generic::Dictionary_2_chainsaw::MapDefine::TerrainChangeInfoRecoverableID_chainsaw::M9786053554688537229* hasTerrainChangedRecoverable; // 0xd8
    uint32_t MapActiveFlags; // 0xe0
    char pad_e4[0x4];
    share::MutexObject* MapActiveFlagsLock; // 0xe8
    System::Action_2_chainsaw::MapDefine::MapSceneID_chainsaw::MapDefine::MapSceneID_* onTravelArea; // 0xf0
    chainsaw::GuiCameraController* _CameraController_k__BackingField; // 0xf8
    chainsaw::MapObjectiveClient* _ObjectiveClient_k__BackingField; // 0x100
    chainsaw::GuiMapACController* _MapACController_k__BackingField; // 0x108
    share::MutexObject* MapInputUnitRefLock; // 0x110
    share::MutexObject* MapControlUserdataLock; // 0x118
    chainsaw::MapIconGuiBehavior* _IconBehavior; // 0x120
    chainsaw::MapSceneController* _SceneController; // 0x128
    chainsaw::MapControlUserdata* _MapControlUserdata; // 0x130
    System::Collections::Generic::Dictionary_2_chainsaw::ContextID_chainsaw::ContextID_* GimmickDropItemPairs; // 0x138
    uint32_t _GameSaveDataVersion_k__BackingField; // 0x140
    uint32_t _GameSaveDataHash_k__BackingField; // 0x144
    char pad_148[0x8];
}; // Size: 0x150
#pragma pack(pop)

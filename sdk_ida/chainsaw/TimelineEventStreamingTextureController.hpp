#pragma once
#include "..\System\Enum.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_via::GameObjectRef_;
class chainsaw::TimelineEventDynamicResourceData;
class System::Collections::Generic::List_1_via::render::Mesh_;
class System::Collections::Generic::List_1_chainsaw::GimmickStreamingTextureController_;
class System::Collections::Generic::List_1_chainsaw::TimelineEventCharaParts_;
class System::Collections::Generic::List_1_chainsaw::ContextID_;
#pragma pack(push, 1)
class chainsaw::TimelineEventStreamingTextureController : public chainsaw::AppObjectBase {
public:
    class LoadPhase__ {
    }; // Size: 0x0

    class LoadPhase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _EventID; // 0x10
    int32_t _LoadPhase; // 0x14
    chainsaw::TimelineEventDynamicResourceData* _Data; // 0x18
    bool _IsChangeOneFrame; // 0x20
    bool _IsRequestStart; // 0x21
    bool _IsRequestBeforePause; // 0x22
    bool _IsPause; // 0x23
    char pad_24[0x4];
    System::Collections::Generic::List_1_via::render::Mesh_* _MeshList; // 0x28
    System::Collections::Generic::List_1_chainsaw::GimmickStreamingTextureController_* _GimmickList; // 0x30
    System::Collections::Generic::List_1_via::GameObjectRef_* _TryFindUserDataList; // 0x38
    System::Collections::Generic::List_1_via::GameObjectRef_* _FoundUserDataList; // 0x40
    System::Collections::Generic::List_1_via::GameObjectRef_* _TryFindGameObjectRefList; // 0x48
    System::Collections::Generic::List_1_via::GameObjectRef_* _FoundGameObjectRefList; // 0x50
    System::Collections::Generic::List_1_chainsaw::ContextID_* _TryFindContextIDList; // 0x58
    System::Collections::Generic::List_1_chainsaw::ContextID_* _FoundContextIDList; // 0x60
    System::Collections::Generic::List_1_chainsaw::TimelineEventCharaParts_* _TryFindCharaPartsList; // 0x68
    System::Collections::Generic::List_1_chainsaw::TimelineEventCharaParts_* _FoundCharaPartsList; // 0x70
}; // Size: 0x78
#pragma pack(pop)

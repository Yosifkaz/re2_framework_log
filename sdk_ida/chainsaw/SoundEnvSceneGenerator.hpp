#pragma once
#include "..\via\vec3.hpp"
#include "..\via\GameObjectRef.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class via::GameObject;
class System::Collections::Generic::List_1_chainsaw::SoundEnvSceneGenerator::TriggerPosition_;
class System::Collections::Generic::List_1_soundlib::SoundShape_;
class chainsaw::SoundFlags;
class chainsaw::SoundEnvSceneGenerator;
class chainsaw::SoundContainerApp;
#pragma pack(push, 1)
class chainsaw::SoundEnvSceneGenerator : public chainsaw::AppBehaviorBase {
public:
    class TriggerPosition : public via::clr::ManagedObject {
    public:
        via::vec3 _Position_k__BackingField; // 0x10
        char pad_2c[0x4];
        via::GameObject* _ShapePositionObject_k__BackingField; // 0x30
        float _WindDir; // 0x38
        float _WindSpeed; // 0x3c
        uint64_t _GameObjId_k__BackingField; // 0x40
        uint32_t _RequestId_k__BackingField; // 0x48
        uint32_t _TriggerId; // 0x4c
        via::GameObjectRef _PositionObject; // 0x50
    }; // Size: 0x80

    class TriggerPosition__ {
    }; // Size: 0x0

    class __c__DisplayClass25_0 {
    public:
        char pad_0[0x10];
        chainsaw::SoundEnvSceneGenerator* __4__this; // 0x10
        char pad_18[0x8];
        via::vec3 lisPos; // 0x20
    }; // Size: 0x3c

    class __c__DisplayClass33_0 {
    public:
        char pad_0[0x10];
        chainsaw::SoundEnvSceneGenerator::TriggerPosition* trgPos; // 0x10
    }; // Size: 0x18

    class FlagsAction__ {
    }; // Size: 0x0

    class FlagsAction : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::SoundEnvSceneGenerator::TriggerPosition__* _TriggerPositionList; // 0x50
    uint32_t _MaxTriggerPerFrame; // 0x58
    uint32_t _UpdateClosestFreq; // 0x5c
    chainsaw::SoundFlags* _ControlFlags; // 0x60
    int32_t _FlagsAction; // 0x68
    int32_t _StageID; // 0x6c
    int32_t _UpdateCntPerFrame; // 0x70
    char pad_74[0x4];
    System::Collections::Generic::List_1_chainsaw::SoundEnvSceneGenerator::TriggerPosition_* _UpdateRangeList; // 0x78
    int32_t _UpdateRangeCnt; // 0x80
    int32_t _UpdateRangeIdx; // 0x84
    System::Collections::Generic::List_1_chainsaw::SoundEnvSceneGenerator::TriggerPosition_* _UpdateClosestList; // 0x88
    int32_t _UpdateClosestCnt; // 0x90
    uint32_t _UpdateClosestElapsed; // 0x94
    System::Collections::Generic::List_1_chainsaw::SoundEnvSceneGenerator::TriggerPosition_* _UseWindList; // 0x98
    int32_t _WindCnt; // 0xa0
    int32_t _UpdateWindIdx; // 0xa4
    bool _NeedToUpdate; // 0xa8
    bool _StopByFlags; // 0xa9
    char pad_aa[0x6];
    chainsaw::SoundContainerApp* _Container; // 0xb0
}; // Size: 0xb8
#pragma pack(pop)

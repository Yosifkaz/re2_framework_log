#pragma once
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Nullable_1_chainsaw\DynamicsCastRayOptionFlag_.hpp"
#include "..\System\Nullable_1_via\vec3_.hpp"
#include "..\System\Nullable_1_System\Boolean_.hpp"
#include "..\AppSingletonBase.hpp"
class System::Collections::Generic::List_1_chainsaw::ContextID_;
class chainsaw::DynamicsSystem;
class via::dynamics::RayCastQuery__;
class System::Action_1_System::Collections::Generic::List_1_chainsaw::DynamicsCastRayResult__;
class System::Action_1_chainsaw::DynamicsCastRayResult_;
class share::MutexObject;
class via::dynamics::FilterInfo;
class System::Action__;
class chainsaw::ParallelTaskExecutor;
class via::dynamics::RayCastResult__;
class System::Action_1_via::vec3_;
class System::Collections::Generic::List_1_System::Action_;
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::DynamicsSystem::RagdollChunk_;
#pragma pack(push, 1)
class chainsaw::DynamicsSystem : public AppSingletonBase {
public:
    class RagdollChunk : public chainsaw::AppObjectBase {
    public:
        System::Collections::Generic::List_1_chainsaw::ContextID_* _contextIdList_k__BackingField; // 0x10
    }; // Size: 0x18

    class RagdollChunk__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass54_0 {
    public:
        char pad_0[0x10];
        chainsaw::DynamicsSystem* __4__this; // 0x10
        char pad_18[0x8];
        via::vec3 start; // 0x20
        char pad_3c[0x4];
        System::Action_1_chainsaw::DynamicsCastRayResult_* resultEvent; // 0x40
        via::dynamics::FilterInfo* filter; // 0x48
        System::Nullable_1_chainsaw::DynamicsCastRayOptionFlag_ option; // 0x50
    }; // Size: 0x68

    class __c__DisplayClass55_0 {
    public:
        char pad_0[0x10];
        chainsaw::DynamicsSystem* __4__this; // 0x10
        char pad_18[0x8];
        via::vec3 start; // 0x20
        char pad_3c[0x4];
        System::Action_1_System::Collections::Generic::List_1_chainsaw::DynamicsCastRayResult__* resultEvent; // 0x40
        via::dynamics::FilterInfo* filter; // 0x48
        System::Nullable_1_chainsaw::DynamicsCastRayOptionFlag_ option; // 0x50
    }; // Size: 0x68

    class __c__DisplayClass56_0 {
    public:
        char pad_0[0x10];
        System::Action__* actions; // 0x10
    }; // Size: 0x18

    chainsaw::ParallelTaskExecutor* _SolveFinishedEvents_k__BackingField; // 0x10
    int32_t SimurationFpsUpdateSpan; // 0x18
    float MinSimurationFps; // 0x1c
    float MaxSimurationFps; // 0x20
    char pad_24[0x4];
    System::Action_1_via::vec3_* OnChangedGravity; // 0x28
    via::vec3 _Gravity; // 0x30
    char pad_4c[0x14];
    bool _Pause; // 0x60
    System::Nullable_1_System::Boolean_ _SetPause; // 0x61
    char pad_73[0x5];
    int32_t _DelayCastRayHandleId; // 0x78
    char pad_7c[0x4];
    System::Collections::Generic::List_1_System::Action_* _DelayCastRayProcess; // 0x80
    int32_t SimurationFpsUpdateFrameCount; // 0x88
    float SimurationFpsElapsedTime; // 0x8c
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::DynamicsSystem::RagdollChunk_* _RagdollChunkDict; // 0x90
    share::MutexObject* _RagdollChunkMutex; // 0x98
    share::MutexObject* _RagdollCountMutex; // 0xa0
    uint32_t _DynamicRagdollCount; // 0xa8
    char pad_ac[0x4];
}; // Size: 0xb0
#pragma pack(pop)

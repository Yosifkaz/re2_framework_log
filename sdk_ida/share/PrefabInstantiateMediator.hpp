#pragma once
#include "..\via\Position.hpp"
#include ".\AppObjectBase.hpp"
#include "..\via\Quaternion.hpp"
#include "..\AppSingletonBase.hpp"
class System::Collections::Generic::List_1_share::PrefabInstantiateMediator::PrefabInstantiateRequest_;
class share::PrefabController;
class share::PrefabInstantiateArgs;
class via::Folder;
class System::Collections::Generic::List_1_share::PrefabInstantiateDistributor_;
class System::Object;
class share::AverageTimeProfiler;
#pragma pack(push, 1)
class share::PrefabInstantiateMediator : public AppSingletonBase {
public:
    class PrefabInstantiateRequest : public share::AppObjectBase {
    public:
        share::PrefabController* _Prefab_k__BackingField; // 0x10
        via::Position _Position_k__BackingField; // 0x18
        via::Folder* _Folder_k__BackingField; // 0x40
        System::Object* _Requester_k__BackingField; // 0x48
        share::PrefabInstantiateArgs* _Args_k__BackingField; // 0x50
        bool _Executed_k__BackingField; // 0x58
        char pad_59[0x3];
        int32_t _Priority_k__BackingField; // 0x5c
        float _ProgressedFrame_k__BackingField; // 0x60
        bool _Reserved_k__BackingField; // 0x64
        char pad_65[0xb];
    }; // Size: 0x70

    class PrefabInstantiateRequest__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    share::PrefabInstantiateArgs* _PrefabInstantiateArgsDefault_k__BackingField; // 0x10
    float _InstantiateTimeBudgetOnFrameHead_k__BackingField; // 0x18
    float _InstantiateTimeBudgetOnFrameTail_k__BackingField; // 0x1c
    bool _HasInstantiateRequest_k__BackingField; // 0x20
    bool _IsRejectPhase_k__BackingField; // 0x21
    char pad_22[0x6];
    share::AverageTimeProfiler* _InstantiateFrameHeadProfile_k__BackingField; // 0x28
    share::AverageTimeProfiler* _InstantiateFrameTailProfile_k__BackingField; // 0x30
    System::Collections::Generic::List_1_share::PrefabInstantiateMediator::PrefabInstantiateRequest_* _RequestEntry_k__BackingField; // 0x38
    System::Collections::Generic::List_1_share::PrefabInstantiateMediator::PrefabInstantiateRequest_* _ExecuteFrameHeadEntry_k__BackingField; // 0x40
    System::Collections::Generic::List_1_share::PrefabInstantiateMediator::PrefabInstantiateRequest_* _ExecuteFrameTailEntry_k__BackingField; // 0x48
    System::Collections::Generic::List_1_share::PrefabInstantiateDistributor_* _Distributors_k__BackingField; // 0x50
    bool _InstantiateTimeBudgetFree; // 0x58
    char pad_59[0x7];
}; // Size: 0x60
#pragma pack(pop)

#pragma once
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
#include ".\AppBehaviorBase.hpp"
class System::Collections::Concurrent::ConcurrentQueue_1_chainsaw::HateController::AttentionRequest_;
class via::GameObject;
class chainsaw::HateTargetInfo__;
class System::Action_1_chainsaw::HateTargetInfo_;
class System::Collections::Concurrent::ConcurrentQueue_1_chainsaw::HateController::LoseRequest_;
class System::Predicate_1_chainsaw::HateTargetInfo_;
class System::Action;
class System::Collections::Generic::List_1_chainsaw::HateTargetInfo_;
class System::Func_1_System::Boolean_;
class System::Collections::Concurrent::ConcurrentQueue_1_chainsaw::HateController::FindRequest_;
class System::Action_2_chainsaw::HateTargetInfo::FindStateType_chainsaw::HateTargetInfo::FindStateType_;
class chainsaw::HateTargetInfo;
class chainsaw::HateControllerUserData;
class System::Collections::Concurrent::ConcurrentQueue_1_chainsaw::HateController::HateRequest_;
class via::threading::SimpleReaderWriterLock;
#pragma pack(push, 1)
class chainsaw::HateController : public chainsaw::AppBehaviorBase {
public:
    class LoseRequest : public chainsaw::AppObjectBase {
    public:
        via::GameObject* _Target_k__BackingField; // 0x10
    }; // Size: 0x18

    class LoseRequest__ {
    }; // Size: 0x0

    class AttentionRequest : public chainsaw::AppObjectBase {
    public:
        via::GameObject* _Target_k__BackingField; // 0x10
        via::GameObject* _TargetOwner_k__BackingField; // 0x18
        via::vec3 _Position_k__BackingField; // 0x20
        char pad_3c[0x4];
    }; // Size: 0x40

    class AttentionRequest__ {
    }; // Size: 0x0

    class FindRequest : public chainsaw::AppObjectBase {
    public:
        via::GameObject* _Target_k__BackingField; // 0x10
        int32_t _Source_k__BackingField; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class FindRequest__ {
    }; // Size: 0x0

    class HateRequest : public chainsaw::AppObjectBase {
    public:
        via::GameObject* _Target_k__BackingField; // 0x10
        float _AddHate_k__BackingField; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class HateRequest__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass115_0 {
    public:
        char pad_0[0x10];
        chainsaw::HateController::LoseRequest* linfo; // 0x10
        System::Predicate_1_chainsaw::HateTargetInfo_* __9__2; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass115_1 {
    public:
        char pad_0[0x10];
        chainsaw::HateController::AttentionRequest* ainfo; // 0x10
        System::Predicate_1_chainsaw::HateTargetInfo_* __9__1; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass115_2 {
    public:
        char pad_0[0x10];
        chainsaw::HateController::FindRequest* finfo; // 0x10
    }; // Size: 0x18

    System::Action* onLose; // 0x50
    System::Func_1_System::Boolean_* checkAttentionFunc; // 0x58
    System::Action_1_chainsaw::HateTargetInfo_* onAttention; // 0x60
    System::Action_1_chainsaw::HateTargetInfo_* onFind; // 0x68
    System::Action_1_chainsaw::HateTargetInfo_* onSearch; // 0x70
    System::Action_2_chainsaw::HateTargetInfo::FindStateType_chainsaw::HateTargetInfo::FindStateType_* onChangedFindState; // 0x78
    System::Action_1_chainsaw::HateTargetInfo_* onChangedCurrentTarget; // 0x80
    System::Action_1_chainsaw::HateTargetInfo_* onUpdatedCurrentTarget; // 0x88
    chainsaw::HateTargetInfo* _CurrentTarget_k__BackingField; // 0x90
    int32_t _FindState_k__BackingField; // 0x98
    float _TotalAttention_k__BackingField; // 0x9c
    bool _KeepHate_k__BackingField; // 0xa0
    bool _KeepAttention_k__BackingField; // 0xa1
    bool _NoAddAttention_k__BackingField; // 0xa2
    bool _KeepFindState_k__BackingField; // 0xa3
    bool _KeepFindingState_k__BackingField; // 0xa4
    char pad_a5[0x3];
    chainsaw::HateControllerUserData* _UserData; // 0xa8
    bool _EnableSerchingState; // 0xb0
    bool _HateDown; // 0xb1
    char pad_b2[0x2];
    float _HateDownTime; // 0xb4
    bool _AttentionDown; // 0xb8
    char pad_b9[0x3];
    float _AttentionDownTime; // 0xbc
    System::Collections::Concurrent::ConcurrentQueue_1_chainsaw::HateController::LoseRequest_* _LoseRequests_k__BackingField; // 0xc0
    System::Collections::Concurrent::ConcurrentQueue_1_chainsaw::HateController::AttentionRequest_* _AttentionRequests_k__BackingField; // 0xc8
    System::Collections::Concurrent::ConcurrentQueue_1_chainsaw::HateController::FindRequest_* _FindRequests_k__BackingField; // 0xd0
    System::Collections::Concurrent::ConcurrentQueue_1_chainsaw::HateController::HateRequest_* _HateRequests_k__BackingField; // 0xd8
    System::Collections::Generic::List_1_chainsaw::HateTargetInfo_* _HateTargetList; // 0xe0
    chainsaw::HateTargetInfo__* _HateTargetListArray; // 0xe8
    via::threading::SimpleReaderWriterLock* _LockTargetList; // 0xf0
}; // Size: 0xf8
#pragma pack(pop)

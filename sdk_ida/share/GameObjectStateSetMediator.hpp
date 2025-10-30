#pragma once
#include "..\AppSingletonBase.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_share::GameObjectStateSetMediator::GameObjectSameJointsConstraintSet10341287064015080919;
class share::GameObjectStateSetArgs;
class via::GameObject;
class share::GameObjectStateSetMediator;
class share::GameObjectJointSetArgs;
class share::GameObjectParentSetArgs;
class System::Collections::Generic::List_1_share::GameObjectStateSetMediator::GameObjectStateSetRequest_;
class System::Collections::Generic::List_1_share::GameObjectStateSetMediator::GameObjectParentSetRequest_;
class System::Collections::Generic::List_1_share::GameObjectStateSetMediator::GameObjectParentJointSetRequest_;
#pragma pack(push, 1)
class share::GameObjectStateSetMediator : public AppSingletonBase {
public:
    class GameObjectStateSetRequest : public share::AppObjectBase {
    public:
        via::GameObject* _Target_k__BackingField; // 0x10
        int32_t _UpdateSelf_k__BackingField; // 0x18
        int32_t _DrawSelf_k__BackingField; // 0x1c
        uint32_t _Layer_k__BackingField; // 0x20
        char pad_24[0x4];
        share::GameObjectStateSetArgs* _Args_k__BackingField; // 0x28
    }; // Size: 0x30

    class GameObjectStateSetRequest__ {
    }; // Size: 0x0

    class GameObjectParentSetRequest : public share::AppObjectBase {
    public:
        via::GameObject* _Target_k__BackingField; // 0x10
        via::GameObject* _Parent_k__BackingField; // 0x18
        share::GameObjectParentSetArgs* _Args_k__BackingField; // 0x20
    }; // Size: 0x28

    class GameObjectParentSetRequest__ {
    }; // Size: 0x0

    class GameObjectParentJointSetRequest : public share::AppObjectBase {
    public:
        via::GameObject* _Target_k__BackingField; // 0x10
        uint32_t _JointHash_k__BackingField; // 0x18
        char pad_1c[0x4];
        share::GameObjectJointSetArgs* _Args_k__BackingField; // 0x20
    }; // Size: 0x28

    class GameObjectParentJointSetRequest__ {
    }; // Size: 0x0

    class GameObjectSameJointsConstraintSetRequest : public share::AppObjectBase {
    public:
        via::GameObject* _Target_k__BackingField; // 0x10
        bool _SameJointConstreint_k__BackingField; // 0x18
        char pad_19[0x7];
        share::GameObjectJointSetArgs* _Args_k__BackingField; // 0x20
    }; // Size: 0x28

    class GameObjectSameJointsConstraintSetRequest__ {
    }; // Size: 0x0

    class __c__DisplayClass36_0 {
    public:
        char pad_0[0x10];
        share::GameObjectStateSetMediator::GameObjectStateSetRequest__* stateSetEntries; // 0x10
        share::GameObjectStateSetMediator* __4__this; // 0x18
        share::GameObjectStateSetMediator::GameObjectParentSetRequest__* parentSetEntries; // 0x20
        share::GameObjectStateSetMediator::GameObjectParentJointSetRequest__* parentJointSetEntries; // 0x28
        share::GameObjectStateSetMediator::GameObjectSameJointsConstraintSetRequest__* sameJointsConstraintSetEntries; // 0x30
    }; // Size: 0x38

    share::GameObjectStateSetArgs* _GameObjectStateSetArgsDefault_k__BackingField; // 0x10
    share::GameObjectParentSetArgs* _GameObjectParentSetArgsDefault_k__BackingField; // 0x18
    share::GameObjectJointSetArgs* _GameObjectJointSetArgsDefault_k__BackingField; // 0x20
    System::Collections::Generic::List_1_share::GameObjectStateSetMediator::GameObjectStateSetRequest_* _StateSetRequestEntry_k__BackingField; // 0x28
    System::Collections::Generic::List_1_share::GameObjectStateSetMediator::GameObjectParentSetRequest_* _ParentSetRequestEntry_k__BackingField; // 0x30
    System::Collections::Generic::List_1_share::GameObjectStateSetMediator::GameObjectParentJointSetRequest_* _ParentJointSetRequestEntry_k__BackingField; // 0x38
    System::Collections::Generic::List_1_share::GameObjectStateSetMediator::GameObjectSameJointsConstraintSet10341287064015080919* _SameJointsConstraintSetRequestEntry_k__BackingField; // 0x40
    bool _IsRejectPhase_k__BackingField; // 0x48
    char pad_49[0x7];
}; // Size: 0x50
#pragma pack(pop)

#pragma once
#include "..\AppSingletonBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::Collections::Generic::List_1_chainsaw::TransformInterpolateSystem::RequestExcution_;
class System::Collections::Generic::List_1_chainsaw::TransformInterpolateSystem::ParsableRequestRoot_;
class System::Action_1_System::Single_;
class via::GameObject;
class System::Collections::Generic::List_1_chainsaw::TransformInterpolateSystem::InterpolateRequestRoot_;
class System::Type;
#pragma pack(push, 1)
class chainsaw::TransformInterpolateSystem : public AppSingletonBase {
public:
    class RequestExcution : public chainsaw::AppObjectBase {
    public:
        bool _Finished_k__BackingField; // 0x10
        char pad_11[0x7];
        chainsaw::TransformInterpolateSystem::InterpolateRequestRoot* _RequestInfo_k__BackingField; // 0x18
        float _AdvancedTime_k__BackingField; // 0x20
        char pad_24[0x4];
    }; // Size: 0x28

    class InterpolateRequestRoot : public chainsaw::AppObjectBase {
    public:
        float _Time; // 0x10
        bool _ChangeToKeepOnFinished; // 0x14
        char pad_15[0x3];
        via::GameObject* _InterpolateObject_k__BackingField; // 0x18
        System::Action_1_System::Single_* onApply; // 0x20
        int32_t _OwnerKeyNameHash_k__BackingField; // 0x28
        char pad_2c[0x4];
    }; // Size: 0x30

    class RequestExcution__ {
    }; // Size: 0x0

    class InterpolateRequestRoot__ {
    }; // Size: 0x0

    class ParsableRequestRoot : public chainsaw::AppObjectBase {
    public:
        float _InterpolateTime; // 0x10
        bool _ChangeToKeepOnFinished; // 0x14
        char pad_15[0x3];
        via::GameObject* _InterpolateObject_k__BackingField; // 0x18
        System::Action_1_System::Single_* _onApply_k__BackingField; // 0x20
    }; // Size: 0x28

    class ParsableRequestRoot__ {
    }; // Size: 0x0

    class JointNameHash : public via::clr::ManagedObject {
    }; // Size: 0x10

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass24_0 {
    public:
        char pad_0[0x10];
        chainsaw::TransformInterpolateSystem::InterpolateRequestRoot* request; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass25_0 {
    public:
        char pad_0[0x10];
        chainsaw::TransformInterpolateSystem::ParsableRequestRoot* request; // 0x10
        System::Type* RequestType; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass26_0 {
    public:
        char pad_0[0x10];
        via::GameObject* TargetObject; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass27_0 {
    public:
        char pad_0[0x10];
        via::GameObject* TargetObject; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass29_0 {
    public:
        char pad_0[0x10];
        via::GameObject* TargetObject; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass30_0 {
    public:
        char pad_0[0x10];
        int32_t RequestType; // 0x10
        char pad_14[0x4];
        via::GameObject* TargetObject; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass31_0 {
    public:
        char pad_0[0x10];
        via::GameObject* TargetObject; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass32_0 {
    public:
        char pad_0[0x10];
        int32_t RequestType; // 0x10
        char pad_14[0x4];
        via::GameObject* TargetObject; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass33_0 {
    public:
        char pad_0[0x10];
        int32_t RequestType; // 0x10
        char pad_14[0x4];
        via::GameObject* TargetObject; // 0x18
        int32_t contextIdIndex; // 0x20
    }; // Size: 0x24

    class __c__DisplayClass34_0 {
    public:
        char pad_0[0x10];
        chainsaw::TransformInterpolateSystem::InterpolateRequestRoot* req; // 0x10
    }; // Size: 0x18

    uint32_t _EnableInterpolateBits_k__BackingField; // 0x10
    char pad_14[0x4];
    System::Collections::Generic::List_1_chainsaw::TransformInterpolateSystem::RequestExcution_* _ExecuteList_k__BackingField; // 0x18
    System::Collections::Generic::List_1_chainsaw::TransformInterpolateSystem::InterpolateRequestRoot_* _RequestList_k__BackingField; // 0x20
    System::Collections::Generic::List_1_chainsaw::TransformInterpolateSystem::ParsableRequestRoot_* _ParsableRequestList_k__BackingField; // 0x28
}; // Size: 0x30
#pragma pack(pop)

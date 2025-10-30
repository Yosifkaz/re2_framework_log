#pragma once
#include "..\..\clr\ManagedObject.hpp"
#include "..\..\Color.hpp"
#include "..\..\vec3.hpp"
#include "..\..\..\System\Enum.hpp"
class System::Collections::Generic::List_1_via::effect::script::EffectParentChecker_;
class System::Collections::Generic::List_1_via::effect::ProviderData_;
class System::Collections::Generic::Dictionary_2_via::effect::ProviderData_System::Collections::Generic::List_1_vi6265680850389038609;
class System::Collections::Generic::List_1_via::effect::script::EffectPositionHolder_;
class via::GameObject;
class System::Action_1_via::effect::EffectPlayer_;
class via::effect::ProviderData;
class via::effect::script::CreatedEffectContainer;
class WrappedArrayContainer_Layer;
class via::effect::ExternParameter;
class via::effect::EffectPlayer;
class System::String;
class via::effect::GroupType__;
class System::Collections::Generic::Dictionary_2_via::effect::ProviderData_via::effect::script::CreatedEffectConta2349212863328331318;
class PositionInfo;
class System::Collections::Generic::IEnumerator_1_via::effect::script::EffectPositionHolder::PositionInfo_;
class System::Collections::Generic::List_1_via::effect::script::CreatedEffectContainer::RequestCommand_;
class WwiseTriggerInfo;
class System::Collections::Generic::List_1_via::effect::script::CreatedEffectContainer::GroupInfo_;
#pragma pack(push, 1)
class via::effect::script::CreatedEffectContainer : public via::clr::ManagedObject {
public:
    class ContainerControl : public via::clr::ManagedObject {
    public:
        bool IsEmitted; // 0x10
        bool IsDisposing; // 0x11
        char pad_12[0x2];
        float EmitDelayTimer; // 0x14
        float PlaySpeed; // 0x18
        float ProviderPlaySpeed; // 0x1c
        float MotionPlaySpeed; // 0x20
        int32_t RelationMotionLayer; // 0x24
        via::GameObject* Creator; // 0x28
        via::motion::Motion::WrappedArrayContainer_Layer* MotionLayer; // 0x30
        float LifeFrameCounter; // 0x38
        float UnparentFrameCounter; // 0x3c
        int32_t ActionOnCulling; // 0x40
        int32_t EndType; // 0x44
        via::effect::script::CreatedEffectContainer* Container; // 0x48
    }; // Size: 0x50

    class ContainerControl__ {
    }; // Size: 0x0

    class RequestCommand : public via::clr::ManagedObject {
    public:
        class Command__ {
        }; // Size: 0x0

        class Command : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t command; // 0x10
        float ParamF; // 0x14
        via::effect::ProviderData* TargetData; // 0x18
        via::effect::ExternParameter* externData; // 0x20
        via::Color ParamColor; // 0x28
        char pad_3c[0x4];
        System::String* ParamString; // 0x40
        uint32_t ParamUint; // 0x48
        char pad_4c[0x4];
    }; // Size: 0x50

    class RequestCommand__ {
    }; // Size: 0x0

    class GroupInfo : public via::clr::ManagedObject {
    public:
        via::effect::GroupType__* groupType; // 0x10
    }; // Size: 0x18

    class GroupInfo__ {
    }; // Size: 0x0

    class doSomethingRelevantParam : public via::clr::ManagedObject {
    public:
        via::effect::ProviderData* data; // 0x10
        via::effect::EffectPlayer* player; // 0x18
    }; // Size: 0x20

    class SimpleContainer : public via::clr::ManagedObject {
    public:
        via::effect::script::CreatedEffectContainer* Container; // 0x10
    }; // Size: 0x18

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass79_0 {
    public:
        char pad_0[0x10];
        uint32_t materialId; // 0x10
        char pad_14[0x4];
        System::Action_1_via::effect::EffectPlayer_* __9__1; // 0x18
    }; // Size: 0x20

    class _get_effectPositions_d__13 {
    public:
        char pad_0[0x10];
        int32_t __1__state; // 0x10
        char pad_14[0x4];
        via::effect::script::EffectPositionHolder::PositionInfo* __2__current; // 0x18
        int32_t __l__initialThreadId; // 0x20
        char pad_24[0x4];
        via::effect::script::CreatedEffectContainer* __4__this; // 0x28
        int32_t _i_5__2; // 0x30
        char pad_34[0x4];
        System::Collections::Generic::IEnumerator_1_via::effect::script::EffectPositionHolder::PositionInfo_* __7__wrap2; // 0x38
    }; // Size: 0x40

    bool _isDisposing_k__BackingField; // 0x10
    bool FinishAllRequest; // 0x11
    char pad_12[0x6];
    System::Collections::Generic::List_1_via::effect::ProviderData_* FinishProvider; // 0x18
    bool KillAllRequest; // 0x20
    char pad_21[0x7];
    System::Collections::Generic::List_1_via::effect::ProviderData_* KillProvider; // 0x28
    bool IsFinished; // 0x30
    bool IsFinishedFromKillAll; // 0x31
    bool IsFinishedEmitting; // 0x32
    bool IsCallFinishAll; // 0x33
    bool IsLooped; // 0x34
    bool IsKeepHold; // 0x35
    bool IsReadyResource; // 0x36
    char pad_37[0x1];
    via::GameObject* Creator; // 0x38
    uint32_t MaterialId; // 0x40
    char pad_44[0x4];
    System::Collections::Generic::Dictionary_2_via::effect::ProviderData_System::Collections::Generic::List_1_vi6265680850389038609* CreatedEffects; // 0x48
    System::Collections::Generic::Dictionary_2_via::effect::ProviderData_via::effect::script::CreatedEffectConta2349212863328331318* CreatedEffectControlers; // 0x50
    System::Collections::Generic::List_1_via::effect::script::EffectParentChecker_* ParentCheckers; // 0x58
    System::Collections::Generic::List_1_via::effect::ProviderData_* FinishedList; // 0x60
    System::Collections::Generic::List_1_via::effect::script::EffectPositionHolder_* PositionHolders; // 0x68
    System::Collections::Generic::List_1_via::effect::script::CreatedEffectContainer::RequestCommand_* Request; // 0x70
    int32_t endType; // 0x78
    int32_t emitPriority; // 0x7c
    int32_t SerialNo; // 0x80
    char pad_84[0x4];
    via::effect::script::EffectManager::WwiseTriggerInfo* wwiseTriggerInfo; // 0x88
    System::Collections::Generic::List_1_via::effect::script::CreatedEffectContainer::GroupInfo_* groupInfoList; // 0x90
}; // Size: 0x98
#pragma pack(pop)

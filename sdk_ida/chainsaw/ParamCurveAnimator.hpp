#pragma once
#include "..\via\vec3.hpp"
#include "..\via\GameObjectRef.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Nullable_1_System\Single_.hpp"
#include "..\via\Quaternion.hpp"
#include "..\via\Color.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\via\UserData.hpp"
class via::AnimationCurve;
class via::Transform;
class via::render::ProjectionSpotLight;
class via::GameObject;
class System::String;
class System::Single__;
class via::render::Primitive;
class share::MutexObject;
class via::render::Mesh;
class via::render::Light;
class via::render::LightProbes;
#pragma pack(push, 1)
class chainsaw::ParamCurveAnimator : public chainsaw::AppBehaviorBase {
public:
    class Work : public chainsaw::AppObjectBase {
    public:
        float _Time_k__BackingField; // 0x10
    }; // Size: 0x14

    class Data : public chainsaw::AppObjectBase {
    public:
        bool RandomTime; // 0x10
        char pad_11[0x3];
        float Time; // 0x14
        float MinTime; // 0x18
        float MaxTime; // 0x1c
    }; // Size: 0x20

    class DataContainer : public chainsaw::AppObjectBase {
    public:
        chainsaw::ParamCurveAnimator::Data* _Data; // 0x10
    }; // Size: 0x18

    class ParamCurveData : public via::UserData {
    public:
        bool HasStart; // 0x20
        char pad_21[0x7];
        chainsaw::ParamCurveAnimator::DataContainer* Start; // 0x28
        bool HasLoop; // 0x30
        char pad_31[0x7];
        chainsaw::ParamCurveAnimator::DataContainer* Loop; // 0x38
        bool HasEnd; // 0x40
        char pad_41[0x7];
        chainsaw::ParamCurveAnimator::DataContainer* End; // 0x48
    }; // Size: 0x50

    class Process : public via::clr::ManagedObject {
    public:
        class TargetObjectType__ {
        }; // Size: 0x0

        class TargetObjectType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t TargetObject; // 0x10
        char pad_14[0x4];
        via::GameObjectRef TargetChild; // 0x18
    }; // Size: 0x48

    class ProcessContainer : public via::clr::ManagedObject {
    public:
        chainsaw::ParamCurveAnimator::Process* Proc; // 0x10
    }; // Size: 0x18

    class ProcessContainer__ {
    }; // Size: 0x0

    class GroupData : public via::clr::ManagedObject {
    public:
        class RoutineType__ {
        }; // Size: 0x0

        class RequestType__ {
        }; // Size: 0x0

        class RoutineType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        class RequestType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        chainsaw::ParamCurveAnimator::ParamCurveData* Data; // 0x10
        chainsaw::ParamCurveAnimator::ProcessContainer__* Processes; // 0x18
        System::Nullable_1_System::Single_ _ForceRate; // 0x20
        float _Elapsed; // 0x38
        char pad_3c[0x4];
        chainsaw::ParamCurveAnimator::Work* _WkStart; // 0x40
        chainsaw::ParamCurveAnimator::Work* _WkLoop; // 0x48
        chainsaw::ParamCurveAnimator::Work* _WkEnd; // 0x50
        share::MutexObject* _LockObj; // 0x58
    }; // Size: 0x60

    class DataAnimation : public chainsaw::ParamCurveAnimator::Data {
    public:
        via::AnimationCurve* Animation; // 0x20
    }; // Size: 0x28

    class DataEase : public chainsaw::ParamCurveAnimator::Data {
    public:
        int32_t Ease; // 0x20
        float StartValue; // 0x24
        float EndValue; // 0x28
    }; // Size: 0x2c

    class DataRandom : public chainsaw::ParamCurveAnimator::Data {
    public:
        int32_t Ease; // 0x20
        float MinSpan; // 0x24
        float MaxSpan; // 0x28
    }; // Size: 0x2c

    class WorkWithRate : public chainsaw::ParamCurveAnimator::Work {
    }; // Size: 0x14

    class WorkWithCount : public chainsaw::ParamCurveAnimator::Work {
    }; // Size: 0x14

    class WorkAnimation : public chainsaw::ParamCurveAnimator::WorkWithRate {
    public:
        char pad_14[0x4];
        chainsaw::ParamCurveAnimator::DataAnimation* _Data; // 0x18
    }; // Size: 0x20

    class WorkEase : public chainsaw::ParamCurveAnimator::WorkWithRate {
    public:
        char pad_14[0x4];
        chainsaw::ParamCurveAnimator::DataEase* _Data; // 0x18
    }; // Size: 0x20

    class WorkRandom : public chainsaw::ParamCurveAnimator::WorkWithCount {
    public:
        char pad_14[0x4];
        chainsaw::ParamCurveAnimator::DataRandom* _Data; // 0x18
        System::Single__* _Rate; // 0x20
        System::Single__* _Span; // 0x28
        float _Timer; // 0x30
        char pad_34[0x4];
    }; // Size: 0x38

    class ProcessTrigger : public chainsaw::ParamCurveAnimator::Process {
    public:
    }; // Size: 0x48

    class ProcessPosition : public chainsaw::ParamCurveAnimator::Process {
    public:
        char pad_48[0x8];
        via::Transform* _Transform; // 0x50
        char pad_58[0x8];
        via::vec3 _InitPosition; // 0x60
    }; // Size: 0x7c

    class ProcessRotation : public chainsaw::ParamCurveAnimator::Process {
    public:
        char pad_48[0x8];
        bool Offset; // 0x50
        char pad_51[0x7];
        via::Transform* _Transform; // 0x58
        via::vec3 _Axis; // 0x60
        char pad_7c[0x14];
    }; // Size: 0x90

    class ProcessEmissive : public chainsaw::ParamCurveAnimator::Process {
    public:
        uint32_t _MatIndex; // 0x48
        uint32_t _VarIndex; // 0x4c
    }; // Size: 0x50

    class ProcessMatVariable : public chainsaw::ParamCurveAnimator::Process {
    public:
        via::render::Mesh* _Mesh; // 0x48
        uint32_t _MatIndex; // 0x50
        uint32_t _VarIndex; // 0x54
    }; // Size: 0x58

    class ProcessLight : public chainsaw::ParamCurveAnimator::Process {
    public:
        class LightType__ {
        }; // Size: 0x0

        class LightType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        char pad_48[0x8];
        via::vec3 _LightColor; // 0x50
        char pad_6c[0x4];
    }; // Size: 0x70

    class ProcessLightProbes : public chainsaw::ParamCurveAnimator::Process {
    public:
    }; // Size: 0x48

    class ProcessEffect : public chainsaw::ParamCurveAnimator::ProcessTrigger {
    public:
        char pad_48[0x8];
        uint32_t ContainerID; // 0x50
        uint32_t ElementID; // 0x54
        via::GameObject* _Owner; // 0x58
        char pad_60[0x10];
    }; // Size: 0x70

    class ProcessPrimitiveColor : public chainsaw::ParamCurveAnimator::Process {
    public:
        char pad_48[0x8];
    }; // Size: 0x50

    class ProcessProjectionSpotLight : public chainsaw::ParamCurveAnimator::Process {
    public:
        char pad_48[0x8];
        via::vec3 Color1; // 0x50
        char pad_6c[0x4];
    }; // Size: 0x70

    class CurveDataType__ {
    }; // Size: 0x0

    class ProcessType__ {
    }; // Size: 0x0

    class CurveDataType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ProcessType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool AutoStart; // 0x50
    char pad_51[0x7];
    chainsaw::ParamCurveAnimator::GroupData* Group; // 0x58
}; // Size: 0x60
#pragma pack(pop)

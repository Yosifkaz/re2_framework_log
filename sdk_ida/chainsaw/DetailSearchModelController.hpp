#pragma once
#include "..\via\GameObjectRef.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class via::GameObject;
class Finding__;
class via::render::MeshResourceHolder;
class chainsaw::ParamTransform;
class via::render::MeshMaterialResourceHolder;
class chainsaw::DetailSearchLightParam;
class System::Action;
class chainsaw::DetailSearchLightController;
class chainsaw::DetailSearchModelOperator;
class via::render::Mesh;
#pragma pack(push, 1)
class chainsaw::DetailSearchModelController : public chainsaw::AppBehaviorBase {
public:
    class SetupParam : public chainsaw::AppObjectBase {
    public:
        bool EnableOperateModel; // 0x10
        char pad_11[0x7];
        chainsaw::ParamTransform* StartTransform; // 0x18
        chainsaw::ParamTransform* StartEndTransform; // 0x20
        chainsaw::ParamTransform* LightTransform; // 0x28
        chainsaw::DetailSearchLightParam* LightParam; // 0x30
        via::render::MeshResourceHolder* DispMesh; // 0x38
        via::render::MeshMaterialResourceHolder* DispMaterial; // 0x40
        chainsaw::ParamTransform* InitModelTransform; // 0x48
        float MinScale; // 0x50
        float MaxScale; // 0x54
        int32_t documentID; // 0x58
        int32_t ViewType; // 0x5c
        chainsaw::DetailSearchModelCommonData::Finding__* FindingList; // 0x60
        System::Action* onStartOperate; // 0x68
    }; // Size: 0x70

    class ExitParam : public chainsaw::AppObjectBase {
    public:
        bool needInterpolate; // 0x10
        char pad_11[0x7];
        System::Action* onFinish; // 0x18
    }; // Size: 0x20

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x50
    bool _IsValid_k__BackingField; // 0x54
    char pad_55[0x3];
    chainsaw::DetailSearchModelController::SetupParam* _SetupParam; // 0x58
    chainsaw::DetailSearchModelController::ExitParam* _ExitParam; // 0x60
    via::GameObject* __ModelControlObject_k__BackingField; // 0x68
    via::GameObjectRef _DispModelObjRef_k__BackingField; // 0x70
    via::GameObject* InitPostureObj; // 0xa0
    via::GameObject* DispModelObj; // 0xa8
    via::render::Mesh* MeshComp; // 0xb0
}; // Size: 0xb8
#pragma pack(pop)

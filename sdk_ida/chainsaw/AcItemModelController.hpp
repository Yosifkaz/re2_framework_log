#pragma once
#include "..\System\Guid.hpp"
#include "..\via\vec3.hpp"
#include ".\GuiResourceControllerBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class share::MutexObject;
class via::GameObject;
class chainsaw::AcItemModelController;
class chainsaw::AcItemModelMeshController;
class chainsaw::AcItemModelPostureController;
class chainsaw::gui::attachecase::AttacheCaseWork;
class chainsaw::gui::attachecase::DummyWork;
class chainsaw::gui::attachecase::ItemSearchWork;
class chainsaw::gui::attachecase::FirstGetWork;
#pragma pack(push, 1)
class chainsaw::AcItemModelController : public chainsaw::GuiResourceControllerBase {
public:
    class ItemInfo : public chainsaw::AppObjectBase {
    public:
        System::Guid ID; // 0x10
        float DurabilityProportion; // 0x30
        char pad_34[0x4];
    }; // Size: 0x38

    class __c__DisplayClass68_0 {
    public:
        char pad_0[0x10];
        chainsaw::AcItemModelController* __4__this; // 0x10
        char pad_18[0x8];
        via::vec3 pos; // 0x20
    }; // Size: 0x3c

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x58
    int32_t _CurrMode_k__BackingField; // 0x5c
    via::vec3 __DefaultScale_k__BackingField; // 0x60
    char pad_7c[0x4];
    bool _IsDummy_k__BackingField; // 0x80
    char pad_81[0x7];
    chainsaw::AcItemModelController::ItemInfo* _CurrItemInfo_k__BackingField; // 0x88
    chainsaw::AcItemModelMeshController* _MeshController_k__BackingField; // 0x90
    chainsaw::AcItemModelPostureController* _PostureController_k__BackingField; // 0x98
    share::MutexObject* _PhaseLockObj; // 0xa0
    via::GameObject* _ModelControlObject; // 0xa8
    chainsaw::gui::attachecase::DummyWork* _DummyWork; // 0xb0
    chainsaw::gui::attachecase::AttacheCaseWork* _AttacheCaseWork; // 0xb8
    chainsaw::gui::attachecase::ItemSearchWork* _ItemSearchWork; // 0xc0
    chainsaw::gui::attachecase::FirstGetWork* _FirstGetWork; // 0xc8
}; // Size: 0xd0
#pragma pack(pop)

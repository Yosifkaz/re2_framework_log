#pragma once
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
#include ".\AttacheCaseControlBehaviorBase.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::AttacheCaseGridController : public chainsaw::AttacheCaseControlBehaviorBase {
public:
    class Setting : public chainsaw::AppObjectBase {
    public:
        int32_t _CaseKind; // 0x10
        char pad_14[0xc];
        via::vec3 _Offset; // 0x20
    }; // Size: 0x3c

    class Setting__ {
    }; // Size: 0x0

    class SetupStep__ {
    }; // Size: 0x0

    class SetupStep : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::AttacheCaseGridController::Setting__* _Settings; // 0x68
    int32_t _CurrSetupStep_k__BackingField; // 0x70
    int32_t _CurrTargetCaseKind_k__BackingField; // 0x74
}; // Size: 0x78
#pragma pack(pop)

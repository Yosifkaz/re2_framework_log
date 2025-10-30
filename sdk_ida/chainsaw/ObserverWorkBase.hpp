#pragma once
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::CharacterContext;
#pragma pack(push, 1)
class chainsaw::ObserverWorkBase : public chainsaw::AppObjectBase {
public:
    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x10
    int32_t _RenderOutputType_k__BackingField; // 0x14
    chainsaw::CharacterContext* _TargetCharacterContext_k__BackingField; // 0x18
    int32_t _TargetCharacterKindID_k__BackingField; // 0x20
    int32_t _TargetCharacterControlIndex_k__BackingField; // 0x24
}; // Size: 0x28
#pragma pack(pop)

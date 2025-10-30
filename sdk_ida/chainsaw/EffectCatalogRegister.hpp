#pragma once
#include "..\share\CatalogRegisterBase.hpp"
class chainsaw::ClothBreakPatternUserData;
class chainsaw::ClothBreakParameterUserData;
class chainsaw::EffectCategoryPriority;
class chainsaw::BloodMaskPatternUserData;
#pragma pack(push, 1)
class chainsaw::EffectCatalogRegister : public share::CatalogRegisterBase {
public:
    char pad_51[0x7];
    chainsaw::EffectCategoryPriority* _EffectEmitPriorityUserData; // 0x58
    chainsaw::BloodMaskPatternUserData* _BloodMaskPatternUserData; // 0x60
    chainsaw::ClothBreakPatternUserData* _ClothBreakPatternUserData; // 0x68
    chainsaw::ClothBreakParameterUserData* _ClothBreakParameterUserData; // 0x70
}; // Size: 0x78
#pragma pack(pop)

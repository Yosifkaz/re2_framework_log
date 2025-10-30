#pragma once
#include "..\share\CatalogRegisterBase.hpp"
class chainsaw::GameConditionCollectorUserdataTutorial__;
class chainsaw::GameConditionCollectorUserdataPurpose__;
class chainsaw::GameConditionCollectorUserdataMapObjective__;
#pragma pack(push, 1)
class chainsaw::GameConditionCollectorCatalog : public share::CatalogRegisterBase {
public:
    char pad_51[0x7];
    chainsaw::GameConditionCollectorUserdataPurpose__* Purpose; // 0x58
    chainsaw::GameConditionCollectorUserdataTutorial__* Tutorial; // 0x60
    chainsaw::GameConditionCollectorUserdataMapObjective__* MapObjective; // 0x68
}; // Size: 0x70
#pragma pack(pop)

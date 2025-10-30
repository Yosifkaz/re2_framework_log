#pragma once
#include "..\share\CatalogRegisterBase.hpp"
class chainsaw::StageStartPoint__;
#pragma pack(push, 1)
class chainsaw::EnvSceneStageJumpRegister : public share::CatalogRegisterBase {
public:
    char pad_51[0x7];
    chainsaw::StageStartPoint__* _StageStartPointList; // 0x58
}; // Size: 0x60
#pragma pack(pop)

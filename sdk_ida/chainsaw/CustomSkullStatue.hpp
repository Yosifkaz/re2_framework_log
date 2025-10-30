#pragma once
#include ".\CustomManualMoveControllerBase.hpp"
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::CustomSkullStatue : public chainsaw::CustomManualMoveControllerBase {
public:
    via::GameObject* _Head; // 0x68
}; // Size: 0x70
#pragma pack(pop)

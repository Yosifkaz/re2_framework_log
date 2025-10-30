#pragma once
#include ".\GimmickContext.hpp"
class chainsaw::GmPuzzleStainedGlass;
class chainsaw::ContextID;
#pragma pack(push, 1)
class chainsaw::GmContextPuzzleStainedGlass : public chainsaw::GimmickContext {
public:
    chainsaw::ContextID* _MyContextID; // 0x60
    chainsaw::GmPuzzleStainedGlass* _Puzzle; // 0x68
}; // Size: 0x70
#pragma pack(pop)

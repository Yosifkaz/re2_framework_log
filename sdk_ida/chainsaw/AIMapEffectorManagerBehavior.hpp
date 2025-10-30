#pragma once
#include ".\AppBehaviorBase.hpp"
class AIMapEffectorShapeList;
#pragma pack(push, 1)
class chainsaw::AIMapEffectorManagerBehavior : public chainsaw::AppBehaviorBase {
public:
    chainsaw::AIMapEffectorManager::AIMapEffectorShapeList* ShapeList; // 0x50
}; // Size: 0x58
#pragma pack(pop)

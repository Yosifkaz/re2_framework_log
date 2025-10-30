#pragma once
#include ".\MainMenuLoadCompleteCheckerBase.hpp"
class via::landscape::Foliage__;
#pragma pack(push, 1)
class chainsaw::FoliageLoadCheckerBehavior : public chainsaw::MainMenuLoadCompleteCheckerBase {
public:
    char pad_51[0x7];
    via::landscape::Foliage__* _ManagedFoliages; // 0x58
}; // Size: 0x60
#pragma pack(pop)

#pragma once
#include ".\CharacterHeadUpdater.hpp"
class chainsaw::DollNpcActionUpdaterUnit;
class share::PrefabController;
#pragma pack(push, 1)
class chainsaw::DollNpcHeadUpdater : public chainsaw::CharacterHeadUpdater {
public:
    chainsaw::DollNpcActionUpdaterUnit* _DollNpcActionUpdaterUnit; // 0x1a0
    share::PrefabController* _PrefabController; // 0x1a8
}; // Size: 0x1b0
#pragma pack(pop)

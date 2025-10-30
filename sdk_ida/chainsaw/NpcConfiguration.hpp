#pragma once
#include ".\CharacterConfiguration.hpp"
class chainsaw::NpcLookAtUpdaterConfiguration;
class chainsaw::GhostBodyControllerConfiguration;
#pragma pack(push, 1)
class chainsaw::NpcConfiguration : public chainsaw::CharacterConfiguration {
public:
    chainsaw::NpcLookAtUpdaterConfiguration* _NpcLookAtUpdaterConfiguration; // 0x68
    chainsaw::GhostBodyControllerConfiguration* _GhostBodyControllerConfiguration; // 0x70
}; // Size: 0x78
#pragma pack(pop)

#pragma once
#include ".\CharacterConfiguration.hpp"
class chainsaw::HideCameraNearConfiguration;
class chainsaw::NpcLookAtUpdaterConfiguration;
class chainsaw::NpcParameterHolderConfiguration;
class chainsaw::GhostBodyControllerConfiguration;
class chainsaw::PartnerNpcAIMapCollectionConfiguration;
class chainsaw::ThinkScriptConfiguration;
#pragma pack(push, 1)
class chainsaw::PlayerConfiguration : public chainsaw::CharacterConfiguration {
public:
    chainsaw::NpcLookAtUpdaterConfiguration* _NpcLookAtUpdaterConfiguration; // 0x68
    chainsaw::NpcParameterHolderConfiguration* _NpcParameterHolderConfiguration; // 0x70
    chainsaw::PartnerNpcAIMapCollectionConfiguration* _PartnerNpcAIMapCollectionConfiguration; // 0x78
    chainsaw::ThinkScriptConfiguration* _ThinkScriptConfiguration; // 0x80
    chainsaw::GhostBodyControllerConfiguration* _GhostBodyControllerConfiguration; // 0x88
    chainsaw::HideCameraNearConfiguration* _HideCameraNearConfiguration; // 0x90
}; // Size: 0x98
#pragma pack(pop)

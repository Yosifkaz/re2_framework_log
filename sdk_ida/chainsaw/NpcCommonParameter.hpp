#pragma once
#include ".\NpcParameterBase.hpp"
class chainsaw::NpcCommonParameterEmote;
#pragma pack(push, 1)
class chainsaw::NpcCommonParameter : public chainsaw::NpcParameterBase {
public:
    chainsaw::NpcCommonParameterEmote* _Emote; // 0x28
}; // Size: 0x30
#pragma pack(pop)

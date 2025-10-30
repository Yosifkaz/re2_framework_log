#pragma once
#include ".\GmBase.hpp"
class chainsaw::StageIdentifier;
#pragma pack(push, 1)
class chainsaw::GmForcedStageChange : public chainsaw::GmBase {
public:
    chainsaw::StageIdentifier* _StageIdentifier; // 0x80
    bool _Change; // 0x88
    char pad_89[0x7];
}; // Size: 0x90
#pragma pack(pop)

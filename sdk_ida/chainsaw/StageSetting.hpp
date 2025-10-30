#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::StageIdentifier__;
class chainsaw::FlagConditionStrict;
#pragma pack(push, 1)
class chainsaw::StageSetting : public chainsaw::AppObjectBase {
public:
    chainsaw::StageIdentifier__* _StageId; // 0x10
    chainsaw::FlagConditionStrict* _TalkFlags; // 0x18
}; // Size: 0x20
#pragma pack(pop)

#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::SetFlagSettings;
class chainsaw::GmPutItemsPedestal;
#pragma pack(push, 1)
class chainsaw::CustomGmPutItemsPedestal_SetFlag : public chainsaw::AppBehaviorBase {
public:
    int32_t _OpenGoldItem; // 0x50
    int32_t _OpenSilverItem; // 0x54
    chainsaw::GmPutItemsPedestal* _Gm; // 0x58
    chainsaw::SetFlagSettings* _SetFlag; // 0x60
}; // Size: 0x68
#pragma pack(pop)

#pragma once
#include ".\GlBase.hpp"
class System::String;
class chainsaw::ContextID__;
class chainsaw::CheckFlagSettings;
#pragma pack(push, 1)
class chainsaw::CustomLevel_EraseDropItem : public chainsaw::GlBase {
public:
    System::String* CheckFlagKey; // 0x50
    int32_t _StageID; // 0x58
    char pad_5c[0x4];
    chainsaw::ContextID__* _EraseItems; // 0x60
    chainsaw::CheckFlagSettings* _CkFlag; // 0x68
    bool _IsDone; // 0x70
    char pad_71[0x7];
}; // Size: 0x78
#pragma pack(pop)

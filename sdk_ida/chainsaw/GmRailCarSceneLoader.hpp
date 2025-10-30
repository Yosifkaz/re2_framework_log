#pragma once
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
class System::String;
class via::Folder;
class Param;
#pragma pack(push, 1)
class chainsaw::GmRailCarSceneLoader : public chainsaw::GmBase {
public:
    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::String* _TargetFolderName; // 0x80
    via::Folder* _Folder; // 0x88
    int32_t _Step; // 0x90
    char pad_94[0x4];
    chainsaw::CheckFlagSettings::Param* _CheckFlag; // 0x98
}; // Size: 0xa0
#pragma pack(pop)

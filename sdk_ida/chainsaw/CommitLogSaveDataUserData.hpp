#pragma once
#include ".\AppUserdataBase.hpp"
class System::String__;
#pragma pack(push, 1)
class chainsaw::CommitLogSaveDataUserData : public chainsaw::AppUserdataBase {
public:
    System::String__* _URIs; // 0x20
    System::String__* _Extensions; // 0x28
}; // Size: 0x30
#pragma pack(pop)

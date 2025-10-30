#pragma once
#include ".\GmBase.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::GmVanillaMapName : public chainsaw::GmBase {
public:
    System::String* _MapName; // 0x80
}; // Size: 0x88
#pragma pack(pop)

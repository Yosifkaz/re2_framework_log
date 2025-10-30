#pragma once
#include ".\AppObjectBase.hpp"
class Param;
#pragma pack(push, 1)
class chainsaw::HelicopterSetFlagSettings : public chainsaw::AppObjectBase {
public:
    chainsaw::SetFlagSettings::Param* _Param; // 0x10
}; // Size: 0x18
#pragma pack(pop)

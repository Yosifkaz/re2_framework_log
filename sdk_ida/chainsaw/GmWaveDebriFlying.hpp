#pragma once
#include "..\via\GameObjectRef.hpp"
#include "..\System\Guid.hpp"
#include ".\GmBase.hpp"
#pragma pack(push, 1)
class chainsaw::GmWaveDebriFlying : public chainsaw::GmBase {
public:
    System::Guid _StartFlag; // 0x80
    via::GameObjectRef _waterObject; // 0xa0
    char pad_d0[0x10];
}; // Size: 0xe0
#pragma pack(pop)

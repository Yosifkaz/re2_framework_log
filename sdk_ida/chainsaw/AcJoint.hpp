#pragma once
#include ".\AppObjectBase.hpp"
class via::Joint;
#pragma pack(push, 1)
class chainsaw::AcJoint : public chainsaw::AppObjectBase {
public:
    via::Joint* _Joint; // 0x10
}; // Size: 0x18
#pragma pack(pop)

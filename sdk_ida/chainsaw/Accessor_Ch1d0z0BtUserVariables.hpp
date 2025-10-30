#pragma once
#include ".\AppObjectBase.hpp"
class via::userdata::Variable;
#pragma pack(push, 1)
class chainsaw::Accessor_Ch1d0z0BtUserVariables : public chainsaw::AppObjectBase {
public:
    via::userdata::Variable* _IsMoveFast; // 0x10
    via::userdata::Variable* _IsMoveRun; // 0x18
    via::userdata::Variable* _IsOnAttention; // 0x20
    via::userdata::Variable* _ThreatEnable; // 0x28
    via::userdata::Variable* _IsGotoGeneratorDoor; // 0x30
    via::userdata::Variable* _IsGotoGenerator; // 0x38
}; // Size: 0x40
#pragma pack(pop)

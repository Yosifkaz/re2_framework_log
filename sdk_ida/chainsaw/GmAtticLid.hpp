#pragma once
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
class via::dynamics::RigidBodyMeshSet;
class chainsaw::GmOptionRelation;
class chainsaw::PortrayalSettings;
#pragma pack(push, 1)
class chainsaw::GmAtticLid : public chainsaw::GmBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0x80
    int32_t _Rno; // 0x84
    chainsaw::PortrayalSettings* _Portrayal; // 0x88
    chainsaw::GmOptionRelation* _OpRelation; // 0x90
    via::dynamics::RigidBodyMeshSet* _RBody; // 0x98
}; // Size: 0xa0
#pragma pack(pop)

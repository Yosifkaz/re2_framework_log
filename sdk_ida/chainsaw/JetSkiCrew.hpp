#pragma once
#include "..\via\mat4.hpp"
#include "..\System\Enum.hpp"
#include ".\VehicleCrew.hpp"
#include ".\AppObjectBase.hpp"
class via::userdata::VariableSingleHandle;
class via::userdata::VariableBoolHandle;
class via::userdata::VariableUintHandle;
class chainsaw::ContextID;
class chainsaw::CharacterContext;
class via::GameObject;
class chainsaw::GmJetSki;
class via::motion::Motion;
#pragma pack(push, 1)
class chainsaw::JetSkiCrew : public chainsaw::VehicleCrew {
public:
    class VariableHandle : public chainsaw::AppObjectBase {
    public:
        bool _IsSetuped_k__BackingField; // 0x10
        char pad_11[0x3];
        float _Speed; // 0x14
        via::userdata::VariableSingleHandle* _VariableSpeed; // 0x18
        float _SteerInput; // 0x20
        char pad_24[0x4];
        via::userdata::VariableSingleHandle* _VariableSteerInput; // 0x28
        via::userdata::VariableUintHandle* _VariableDamageHit; // 0x30
        via::userdata::VariableBoolHandle* _VariableIsAerial; // 0x38
        via::userdata::VariableBoolHandle* _VariableIsSurprisedByExplosion; // 0x40
        via::userdata::VariableBoolHandle* _VariableDoCareForFront; // 0x48
        via::userdata::VariableBoolHandle* _VariableDoCareForBack; // 0x50
        via::userdata::VariableUintHandle* _VariableJumpType; // 0x58
        via::userdata::VariableBoolHandle* _VariableCeilingIsClose; // 0x60
    }; // Size: 0x68

    class SeatID__ {
    }; // Size: 0x0

    class SeatID : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::ContextID* _ID_k__BackingField; // 0x18
    chainsaw::CharacterContext* _UserContext_k__BackingField; // 0x20
    bool _IsJacked_k__BackingField; // 0x28
    char pad_29[0x7];
    via::GameObject* _JetSkiObject_k__BackingField; // 0x30
    chainsaw::GmJetSki* _JetSki_k__BackingField; // 0x38
    chainsaw::ContextID* _GimmickID; // 0x40
    chainsaw::JetSkiCrew::VariableHandle* _VariableHandle; // 0x48
    via::motion::Motion* _Motion; // 0x50
    char pad_58[0x8];
    via::mat4 _BodyOffsetPosture; // 0x60
}; // Size: 0xb0
#pragma pack(pop)

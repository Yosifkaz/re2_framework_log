#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Guid.hpp"
#include "..\via\Quaternion.hpp"
class System::Action;
class chainsaw::GmChandelier;
class chainsaw::ContextID;
class chainsaw::PortrayalSettings;
class via::GameObject;
class chainsaw::MotionJackSupplierAutoWalk;
class chainsaw::SequenceTrackUpdater;
class chainsaw::MotionJackSupplier;
#pragma pack(push, 1)
class chainsaw::GmChandelier : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass12_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmChandelier* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        System::Action* unlock; // 0x20
        chainsaw::SequenceTrackUpdater* seq; // 0x28
        System::Guid seq_handle; // 0x30
    }; // Size: 0x50

    chainsaw::MotionJackSupplierAutoWalk* _AutoWalkData; // 0x90
    chainsaw::MotionJackSupplier* _JackSupplier; // 0x98
    chainsaw::PortrayalSettings* _Portrayal; // 0xa0
    chainsaw::ContextID* _User; // 0xa8
    via::GameObject* _IconPosA; // 0xb0
    via::GameObject* _IconPosB; // 0xb8
    via::Quaternion _Rotation; // 0xc0
}; // Size: 0xe0
#pragma pack(pop)

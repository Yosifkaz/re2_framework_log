#pragma once
#include ".\GlRigidBase.hpp"
class chainsaw::PortrayalSettings;
class System::String;
class via::dynamics::RigidBodySet;
#pragma pack(push, 1)
class chainsaw::GlStone : public chainsaw::GlRigidBase {
public:
    via::dynamics::RigidBodySet* _BeforeRigid; // 0x70
    System::String* SoundTrigger; // 0x78
    float RigidTime; // 0x80
    float RigidTimeCounter; // 0x84
    chainsaw::PortrayalSettings* _Port; // 0x88
}; // Size: 0x90
#pragma pack(pop)

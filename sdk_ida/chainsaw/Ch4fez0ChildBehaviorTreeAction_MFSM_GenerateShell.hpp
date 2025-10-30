#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include "..\System\Nullable_1_System\UInt32_.hpp"
#include ".\Ch4fez0BehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::ShellGeneratorBase;
class via::Joint;
class chainsaw::NameHash;
class via::motion::Motion;
class chainsaw::Ch4fez0ParamUserData;
class chainsaw::SoundContainerApp;
#pragma pack(push, 1)
class chainsaw::Ch4fez0ChildBehaviorTreeAction_MFSM_GenerateShell : public chainsaw::Ch4fez0BehaviorTreeAction_MFSM_Base {
public:
    char pad_78[0x8];
    via::vec3 _BasePosition; // 0x80
    char pad_9c[0x4];
    float _DelayFrame; // 0xa0
    System::Nullable_1_System::UInt32_ LoopMotionID; // 0xa4
    float _Timer; // 0xbc
    bool _FirstUpdate; // 0xc0
    bool _DelayCheckPass; // 0xc1
    char pad_c2[0x6];
    via::motion::Motion* _Motion; // 0xc8
    chainsaw::Ch4fez0ParamUserData* _UserData; // 0xd0
    chainsaw::SoundContainerApp* _OwnerContainer; // 0xd8
}; // Size: 0xe0
#pragma pack(pop)

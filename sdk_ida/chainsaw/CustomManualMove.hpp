#pragma once
#include "..\via\GameObjectRef.hpp"
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class System::String;
class via::GameObject;
class chainsaw::PortrayalSettings;
class via::Joint;
class chainsaw::SoundContainerApp;
#pragma pack(push, 1)
class chainsaw::CustomManualMove : public chainsaw::AppBehaviorBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class TargetType__ {
    }; // Size: 0x0

    class MoveDirection__ {
    }; // Size: 0x0

    class MoveDirection : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class TargetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::String* _TargetJointName; // 0x50
    System::String* _RootJointName; // 0x58
    via::GameObjectRef _RootObject; // 0x60
    int32_t _Routine; // 0x90
    int32_t _Rno; // 0x94
    char pad_98[0x8];
    via::vec3 _RootPositon; // 0xa0
    char pad_bc[0x4];
    System::String* _SoundMoved; // 0xc0
    System::String* _SoundReturn; // 0xc8
    System::String* _SoundReturned; // 0xd0
    chainsaw::SoundContainerApp* _Sound; // 0xd8
    chainsaw::PortrayalSettings* _Port; // 0xe0
    int32_t _Type; // 0xe8
    char pad_ec[0x4];
    via::GameObject* _TargetObject; // 0xf0
    char pad_f8[0x8];
}; // Size: 0x100
#pragma pack(pop)

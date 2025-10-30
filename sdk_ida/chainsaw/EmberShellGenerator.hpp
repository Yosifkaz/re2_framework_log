#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\ShellGeneratorBase.hpp"
class via::GameObject;
class System::String;
class chainsaw::Arms;
class chainsaw::IEmberShellOwner;
class via::effect::script::ObjectEffectManager;
#pragma pack(push, 1)
class chainsaw::EmberShellGenerator : public chainsaw::ShellGeneratorBase {
public:
    char pad_50[0x50];
    chainsaw::Arms* Weapon; // 0xa0
    System::String* GeneratorName; // 0xa8
    chainsaw::IEmberShellOwner* EmberShellOwner; // 0xb0
    via::effect::script::ObjectEffectManager* ObjectEffectManager; // 0xb8
    int32_t EmberEffectID; // 0xc0
    char pad_c4[0xc];
    via::Quaternion EmberEffectEmitQuat; // 0xd0
    via::vec3 Offset; // 0xf0
    char pad_10c[0x4];
    System::String* JointName; // 0x110
    char pad_118[0x8];
}; // Size: 0x120
#pragma pack(pop)

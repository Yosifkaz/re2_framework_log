#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Nullable_1_via\vec3_.hpp"
#include ".\ShellGeneratorBase.hpp"
#include ".\BulletShellGenerator.hpp"
class chainsaw::EmShellCh1c0z0ThrowingExtraGenerator;
class via::GameObject;
class via::render::Mesh;
class chainsaw::WeaponIgnitionController;
#pragma pack(push, 1)
class chainsaw::EmShellCh1c0z0ThrowingExtraGenerator : public chainsaw::ShellGeneratorBase {
public:
    class ExtraGenerateInfo : public chainsaw::BulletShellGenerator::BulletGenerateInfo {
    public:
        bool DropStart; // 0x28
        bool Rolling; // 0x29
        bool UseGenerateRotation; // 0x2a
        char pad_2b[0x5];
        via::GameObject* WeaponGameObject; // 0x30
        int32_t WeaponID; // 0x38
        char pad_3c[0x4];
    }; // Size: 0x40

    class __c__DisplayClass23_0 {
    public:
        char pad_0[0x10];
        chainsaw::EmShellCh1c0z0ThrowingExtraGenerator* __4__this; // 0x10
        int32_t reason; // 0x18
        char pad_1c[0x4];
        via::vec3 vector; // 0x20
    }; // Size: 0x3c

    char pad_50[0x50];
    int32_t _BlurStep_k__BackingField; // 0xa0
    uint32_t _ShotNumberAtCurrentBlurStep_k__BackingField; // 0xa4
    int32_t _WeaponID; // 0xa8
    char pad_ac[0x4];
    via::render::Mesh* _Mesh; // 0xb0
    char pad_b8[0x8];
    System::Nullable_1_via::vec3_ targetOffset; // 0xc0
}; // Size: 0xfc
#pragma pack(pop)

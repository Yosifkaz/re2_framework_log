#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\ShellGeneratorBase.hpp"
#include "..\System\Enum.hpp"
class via::effect::script::ObjectEffectManager;
class chainsaw::Gun;
class System::Collections::Generic::List_1_chainsaw::EmberShell_;
class GenerateInfoBase;
class chainsaw::IShellGeneratorOwner;
class via::effect::script::CreatedEffectContainer;
class chainsaw::PlayerBaseContext;
class chainsaw::Timer;
class System::Collections::Generic::List_1_chainsaw::FlameShellGenerator::FlameGenerateInfo_;
#pragma pack(push, 1)
class chainsaw::FlameShellGenerator : public chainsaw::ShellGeneratorBase {
public:
    class FlameGenerateInfo : public via::clr::ManagedObject {
    public:
        via::vec3 _Position_k__BackingField; // 0x10
        char pad_2c[0x4];
        chainsaw::ShellGeneratorBase::GenerateInfoBase* _Info_k__BackingField; // 0x30
        chainsaw::IShellGeneratorOwner* _Owner_k__BackingField; // 0x38
        float _Time_k__BackingField; // 0x40
        char pad_44[0xc];
    }; // Size: 0x50

    class FlameGenerateInfo__ {
    }; // Size: 0x0

    class EPVContainerID__ {
    }; // Size: 0x0

    class EPVDataID__ {
    }; // Size: 0x0

    class EPVDataID : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class EPVContainerID : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_50[0x50];
    via::effect::script::ObjectEffectManager* ObjectEffectManager; // 0xa0
    chainsaw::Gun* Gun; // 0xa8
    bool IsSetup; // 0xb0
    char pad_b1[0x7];
    via::effect::script::CreatedEffectContainer* FireSeedContainer; // 0xb8
    via::effect::script::CreatedEffectContainer* FlameJetContainer; // 0xc0
    via::effect::script::CreatedEffectContainer* FlameHitContainer; // 0xc8
    chainsaw::PlayerBaseContext* plContext; // 0xd0
    System::Collections::Generic::List_1_chainsaw::EmberShell_* EmberShellList; // 0xd8
    chainsaw::Timer* FlameHitTimer; // 0xe0
    System::Collections::Generic::List_1_chainsaw::FlameShellGenerator::FlameGenerateInfo_* GenerateList; // 0xe8
    bool IsEquipedWeapon; // 0xf0
    char pad_f1[0x7];
    chainsaw::Timer* ShellGenerateTimer; // 0xf8
    bool IsEnableShellGenerate; // 0x100
    char pad_101[0x7];
}; // Size: 0x108
#pragma pack(pop)

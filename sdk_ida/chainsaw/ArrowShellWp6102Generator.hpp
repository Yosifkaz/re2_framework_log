#pragma once
#include ".\BulletShellGenerator.hpp"
class chainsaw::ArrowBombShellGeneratorUserData;
class via::effect::script::ObjectEffectManager;
class System::Collections::Generic::List_1_chainsaw::ArrowBombShellGeneratorUserData_;
#pragma pack(push, 1)
class chainsaw::ArrowShellWp6102Generator : public chainsaw::BulletShellGenerator {
public:
    class ArrowGenerateInfo : public chainsaw::BulletShellGenerator::BulletGenerateInfo {
    }; // Size: 0x28

    chainsaw::ArrowBombShellGeneratorUserData* _ArrowBombShellGeneratorUserData; // 0xb0
    System::Collections::Generic::List_1_chainsaw::ArrowBombShellGeneratorUserData_* _ArrowBombShellGeneratorUserDataList; // 0xb8
    via::effect::script::ObjectEffectManager* _ObjectEffectManager; // 0xc0
}; // Size: 0xc8
#pragma pack(pop)

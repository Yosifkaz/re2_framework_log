#pragma once
#include "..\System\Enum.hpp"
#include "..\AppSingletonBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::FigureWindowBackGroundBehavior__;
class chainsaw::ArtWorkSetting;
class chainsaw::ArtWorkSetting__;
class chainsaw::FigureSetting__;
class chainsaw::GuiResourceKey_BonusFigureModel;
class System::Collections::Generic::Dictionary_2_chainsaw::ArtWorkId_chainsaw::ArtWorkProgress_;
class chainsaw::FigureId__;
class System::Collections::Generic::Dictionary_2_chainsaw::FigureId_chainsaw::FigureProgress_;
class System::Collections::Generic::Dictionary_2_chainsaw::ArtWorkId_chainsaw::ArtWorkTextureSetting_;
class chainsaw::FigureModelController;
class chainsaw::FigureWindowLightRootController;
class chainsaw::GuiResourceSetupArgs_BonusFigureModel;
class System::Collections::Generic::Dictionary_2_chainsaw::FigureId_System::UInt32_;
class chainsaw::FigureWindowRootObjectController;
class chainsaw::FigureSetting;
class chainsaw::FigureTabSetting;
class chainsaw::FigureModelParentOperator;
class chainsaw::FigureTabSetting__;
class System::Collections::Generic::Dictionary_2_chainsaw::FigureId_chainsaw::FigureModelSetting_;
class System::Collections::Generic::List_1_chainsaw::BonusContentsGuiManager::FigureGuiManager::Work_;
class chainsaw::MainMenuBackgoundVillageProbeControllerBehavior__;
#pragma pack(push, 1)
class chainsaw::BonusContentsGuiManager : public AppSingletonBase {
public:
    class ArtWorkGuiManager : public chainsaw::AppObjectBase {
    public:
        class __c__DisplayClass10_0 {
        public:
            char pad_0[0x10];
            chainsaw::ArtWorkSetting* setting; // 0x10
        }; // Size: 0x18

        class __c__DisplayClass9_0 {
        public:
            char pad_0[0x10];
            chainsaw::ArtWorkSetting* setting; // 0x10
        }; // Size: 0x18

        chainsaw::ArtWorkSetting__* _ArtWorkSettings; // 0x10
        System::Collections::Generic::Dictionary_2_chainsaw::ArtWorkId_chainsaw::ArtWorkProgress_* _CurrArtWorkProgressTable; // 0x18
        System::Collections::Generic::Dictionary_2_chainsaw::ArtWorkId_chainsaw::ArtWorkTextureSetting_* _ArtWorkTextureParam; // 0x20
    }; // Size: 0x28

    class FigureGuiManager : public chainsaw::AppObjectBase {
    public:
        class Work : public chainsaw::AppObjectBase {
        public:
            class Phase__ {
            }; // Size: 0x0

            class Phase : public System::Enum {
            public:
                int32_t value__; // 0x10
            }; // Size: 0x14

            int32_t _CurrPhase_k__BackingField; // 0x10
            char pad_14[0x4];
            chainsaw::GuiResourceKey_BonusFigureModel* _Key; // 0x18
            int32_t _CurrId; // 0x20
            char pad_24[0x4];
            chainsaw::FigureModelController* _ModelController; // 0x28
            bool IsDelete; // 0x30
            char pad_31[0x7];
        }; // Size: 0x38

        class Work__ {
        }; // Size: 0x0

        class WorkLoad : public chainsaw::BonusContentsGuiManager::FigureGuiManager::Work {
        public:
            class __c__DisplayClass8_0 {
            public:
                char pad_0[0x10];
                chainsaw::FigureModelController* modelController; // 0x10
                chainsaw::BonusContentsGuiManager::FigureGuiManager::WorkLoad* __4__this; // 0x18
            }; // Size: 0x20

            chainsaw::GuiResourceSetupArgs_BonusFigureModel* _Args; // 0x38
        }; // Size: 0x40

        class WorkUnload : public chainsaw::BonusContentsGuiManager::FigureGuiManager::Work {
        public:
            bool _IsLast; // 0x38
        }; // Size: 0x39

        class __c {
        }; // Size: 0x0

        class __c__DisplayClass47_0 {
        public:
            char pad_0[0x10];
            chainsaw::BonusContentsGuiManager::FigureGuiManager* __4__this; // 0x10
            int32_t i; // 0x18
        }; // Size: 0x1c

        class __c__DisplayClass47_1 {
        public:
            char pad_0[0x10];
            int32_t id; // 0x10
            char pad_14[0x4];
            chainsaw::BonusContentsGuiManager::FigureGuiManager::__c__DisplayClass47_0* CS___8__locals1; // 0x18
        }; // Size: 0x20

        class __c__DisplayClass59_0 {
        public:
            char pad_0[0x10];
            chainsaw::FigureSetting* setting; // 0x10
        }; // Size: 0x18

        class __c__DisplayClass60_0 {
        public:
            char pad_0[0x10];
            chainsaw::FigureSetting* setting; // 0x10
        }; // Size: 0x18

        class __c__DisplayClass63_0 {
        public:
            char pad_0[0x10];
            chainsaw::FigureTabSetting* setting; // 0x10
        }; // Size: 0x18

        class __c__DisplayClass64_0 {
        public:
            char pad_0[0x10];
            chainsaw::FigureTabSetting* setting; // 0x10
        }; // Size: 0x18

        class __c__DisplayClass65_0 {
        public:
            char pad_0[0x10];
            int32_t id; // 0x10
        }; // Size: 0x14

        class __c__DisplayClass65_1 {
        public:
            char pad_0[0x10];
            int32_t cat; // 0x10
        }; // Size: 0x14

        class __c__DisplayClass67_0 {
        public:
            char pad_0[0x10];
            int32_t id; // 0x10
        }; // Size: 0x14

        class __c__DisplayClass67_1 {
        public:
            char pad_0[0x10];
            int32_t cat; // 0x10
        }; // Size: 0x14

        class WorkType__ {
        }; // Size: 0x0

        class Step__ {
        }; // Size: 0x0

        class WorkType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        class Step : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        chainsaw::FigureId__* STRAND_FIGUREID; // 0x10
        chainsaw::FigureWindowBackGroundBehavior__* _FigureWindowBackGroundBehavior_k__BackingField; // 0x18
        chainsaw::FigureModelController* _ModelController_k__BackingField; // 0x20
        chainsaw::FigureModelParentOperator* _ModelParentOperator_k__BackingField; // 0x28
        chainsaw::FigureWindowLightRootController* _FigureLightController_k__BackingField; // 0x30
        int32_t _CurrGUIType_k__BackingField; // 0x38
        int32_t _MoveFigureId_k__BackingField; // 0x3c
        chainsaw::FigureSetting__* _FigureSettings; // 0x40
        System::Collections::Generic::Dictionary_2_chainsaw::FigureId_chainsaw::FigureProgress_* _CurrFigureProgressTable; // 0x48
        chainsaw::FigureTabSetting__* _FigureTabSettings; // 0x50
        chainsaw::FigureWindowRootObjectController* _FigureWindowRootObjectController; // 0x58
        System::Collections::Generic::Dictionary_2_chainsaw::FigureId_chainsaw::FigureModelSetting_* _FigureModelSettings; // 0x60
        System::Collections::Generic::List_1_chainsaw::BonusContentsGuiManager::FigureGuiManager::Work_* _CurrWorkList; // 0x68
        chainsaw::BonusContentsGuiManager::FigureGuiManager::Work* _CurrWork; // 0x70
        int32_t _CurrStep; // 0x78
        char pad_7c[0x4];
        System::Collections::Generic::Dictionary_2_chainsaw::FigureId_System::UInt32_* _FigureLightSettingTable; // 0x80
        chainsaw::MainMenuBackgoundVillageProbeControllerBehavior__* _MainMenuBackgroundLightProbes; // 0x88
    }; // Size: 0x90

    chainsaw::BonusContentsGuiManager::ArtWorkGuiManager* _ArtWorkManager_k__BackingField; // 0x10
    chainsaw::BonusContentsGuiManager::FigureGuiManager* _FigureManager_k__BackingField; // 0x18
}; // Size: 0x20
#pragma pack(pop)

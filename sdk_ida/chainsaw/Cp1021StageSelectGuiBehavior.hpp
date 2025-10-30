#pragma once
#include "..\System\Guid.hpp"
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include "gui\mainmenu\PanelBase.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
class System::Collections::Generic::List_1_chainsaw::Cp1021StageSelectMenuActionType_;
class via::gui::Text;
class System::Action_2_chainsaw::Cp1021StageSelectMenuActionType_chainsaw::Cp1021StageSelectMenuActionType_;
class UVSettings;
class chainsaw::Cp1021StageSelectSettingsUserData__;
class via::gui::Texture;
class via::gui::Panel;
class via::gui::ScrollList;
class chainsaw::Cp1021StageSelectMenuActionType__;
class System::Func_2_chainsaw::Cp1021StageSelectMenuActionType_System::Boolean_;
class System::Collections::Generic::List_1_System::Int32_;
class via::gui::ScrollGrid;
class System::Collections::Generic::List_1_chainsaw::Cp1021CharacterSelectMenuActionType_;
class chainsaw::Cp1021MainMenuBGGuiBehavior;
#pragma pack(push, 1)
class chainsaw::Cp1021StageSelectGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class PanelStageHeader : public chainsaw::gui::mainmenu::PanelBase {
    public:
        class StageSet : public chainsaw::gui::mainmenu::PanelBase {
        public:
            System::Guid _NextMessageId_k__BackingField; // 0x18
        }; // Size: 0x38

        class MainStageSet : public chainsaw::Cp1021StageSelectGuiBehavior::PanelStageHeader::StageSet {
        public:
            class PlayState__ {
            }; // Size: 0x0

            class PlayState : public System::Enum {
            public:
                int32_t value__; // 0x10
            }; // Size: 0x14

        }; // Size: 0x38

        chainsaw::Cp1021StageSelectGuiBehavior::PanelStageHeader::MainStageSet* _StageCenter; // 0x18
    }; // Size: 0x20

    class PanelStage : public chainsaw::gui::mainmenu::PanelBase {
    public:
        class MovePos : public via::clr::ManagedObject {
        public:
            via::vec3 _StartPos_k__BackingField; // 0x10
            char pad_2c[0x10];
        }; // Size: 0x3c

        class MovePos__ {
        }; // Size: 0x0

        class Param : public via::clr::ManagedObject {
        public:
            chainsaw::Cp1021StageSelectSettingsUserData::UVSettings* uvSetting; // 0x10
            bool bUnlock; // 0x18
            char pad_19[0x7];
        }; // Size: 0x20

        class Param__ {
        }; // Size: 0x0

        class __c__DisplayClass19_0 {
        public:
            char pad_0[0x10];
            chainsaw::Cp1021StageSelectGuiBehavior::PanelStage::Param* param; // 0x10
            via::gui::Texture* texImage; // 0x18
        }; // Size: 0x20

        via::gui::ScrollList* _SlStage; // 0x18
        via::vec3 _Offset; // 0x20
        char pad_3c[0x4];
        via::vec3 _ItemOffset; // 0x40
        char pad_5c[0x4];
        bool _bFirst; // 0x60
        char pad_61[0x7];
        System::Func_2_chainsaw::Cp1021StageSelectMenuActionType_System::Boolean_* _IsUnlock; // 0x68
        bool _bSetupStart; // 0x70
        char pad_71[0xf];
    }; // Size: 0x80

    class PanelRecord : public chainsaw::gui::mainmenu::PanelBase {
    public:
        class Param : public via::clr::ManagedObject {
        public:
            int32_t Character; // 0x10
            char pad_14[0x4];
            chainsaw::Cp1021StageSelectSettingsUserData::UVSettings* uvSetting; // 0x18
            int32_t Score; // 0x20
            int32_t Rank; // 0x24
            bool bHighScore; // 0x28
            bool bUnlock; // 0x29
            bool bNew; // 0x2a
            char pad_2b[0x5];
        }; // Size: 0x30

        class Param__ {
        }; // Size: 0x0

        class __c__DisplayClass7_0 {
        public:
            char pad_0[0x10];
            System::Collections::Generic::List_1_System::Int32_* topIndex; // 0x10
            float topScore; // 0x18
            int32_t topRank; // 0x1c
        }; // Size: 0x20

        class __c__DisplayClass7_1 {
        public:
            char pad_0[0x10];
            via::gui::Texture* texChara; // 0x10
            chainsaw::Cp1021StageSelectGuiBehavior::PanelRecord::Param* param; // 0x18
        }; // Size: 0x20

        via::gui::ScrollGrid* _SgRecord; // 0x18
        System::Guid _ScoreMessageId; // 0x20
        bool _bFirst; // 0x40
        char pad_41[0xf];
    }; // Size: 0x50

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    public:
        int32_t MoveType; // 0x10
    }; // Size: 0x14

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        System::Action_2_chainsaw::Cp1021StageSelectMenuActionType_chainsaw::Cp1021StageSelectMenuActionType_* OnDecided; // 0x10
        int32_t StartSelected; // 0x18
        int32_t MoveType; // 0x1c
    }; // Size: 0x20

    class StageSettings : public via::clr::ManagedObject {
    public:
        int32_t Type; // 0x10
        char pad_14[0x4];
        System::Guid NameGuid; // 0x18
    }; // Size: 0x38

    class CharacterSettings : public via::clr::ManagedObject {
    public:
        int32_t Type; // 0x10
        char pad_14[0x4];
        System::Guid NameGuid; // 0x18
    }; // Size: 0x38

    class __c__DisplayClass33_0 {
    public:
        char pad_0[0x10];
        int32_t startSelected; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass43_0 {
    public:
        char pad_0[0x10];
        int32_t stage; // 0x10
    }; // Size: 0x14

    class Step__ {
    }; // Size: 0x0

    class PanelMainPlayState__ {
    }; // Size: 0x0

    class PanelStagePlayState__ {
    }; // Size: 0x0

    class StageNamePosition__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class PanelStagePlayState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class StageNamePosition : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class PanelMainPlayState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    char pad_1ec[0x4];
    chainsaw::Cp1021StageSelectSettingsUserData__* _UserDatas; // 0x1f0
    System::Guid _NumMessageId; // 0x1f8
    System::Guid _UnknownMessageId; // 0x218
    chainsaw::Cp1021StageSelectGuiBehavior::PanelStageHeader* _PanelStageHeader; // 0x238
    chainsaw::Cp1021StageSelectGuiBehavior::PanelStage* _PanelStage; // 0x240
    chainsaw::Cp1021StageSelectGuiBehavior::PanelRecord* _PanelRecord; // 0x248
    System::Collections::Generic::List_1_chainsaw::Cp1021StageSelectMenuActionType_* _MenuItemList; // 0x250
    System::Collections::Generic::List_1_chainsaw::Cp1021CharacterSelectMenuActionType_* _CharacterItemList; // 0x258
    chainsaw::Cp1021MainMenuBGGuiBehavior* _BgBehavior; // 0x260
    int32_t _OldSelectIndex; // 0x268
    bool _bDecided; // 0x26c
    char pad_26d[0x3];
}; // Size: 0x270
#pragma pack(pop)

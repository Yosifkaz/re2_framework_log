#pragma once
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class via::uvsequence::UVSequenceResourceHolder;
class System::Action;
class chainsaw::Cp1021MainMenuBGGuiBehavior;
class chainsaw::Cp1021RankingSettingUserdata;
#pragma pack(push, 1)
class chainsaw::Cp1021RankingGuiMediator : public chainsaw::AppObjectBase {
public:
    class OpenParam : public chainsaw::AppObjectBase {
    public:
        System::Action* CallbackOnClosed; // 0x10
        int32_t StartStage; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class TextureLoader : public chainsaw::AppObjectBase {
    public:
        class Unit : public chainsaw::AppObjectBase {
        public:
            via::uvsequence::UVSequenceResourceHolder* UVSequence; // 0x10
            bool Loading; // 0x18
            char pad_19[0x7];
        }; // Size: 0x20

        class Unit__ {
        }; // Size: 0x0

        class __c__DisplayClass6_0 {
        public:
            char pad_0[0x10];
            chainsaw::Cp1021RankingGuiMediator::TextureLoader* __4__this; // 0x10
            int32_t id; // 0x18
        }; // Size: 0x1c

        chainsaw::Cp1021RankingGuiMediator::TextureLoader::Unit__* _Units; // 0x10
    }; // Size: 0x18

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Phase; // 0x10
    int32_t _NetworkConnectFailedPhase; // 0x14
    chainsaw::Cp1021RankingGuiMediator::OpenParam* _OpenParam; // 0x18
    chainsaw::Cp1021MainMenuBGGuiBehavior* _BgBehavior; // 0x20
    chainsaw::Cp1021RankingSettingUserdata* _RankingSetting; // 0x28
    chainsaw::Cp1021RankingGuiMediator::TextureLoader* _TextureLoader; // 0x30
    bool _dialogActive; // 0x38
    char pad_39[0x7];
}; // Size: 0x40
#pragma pack(pop)

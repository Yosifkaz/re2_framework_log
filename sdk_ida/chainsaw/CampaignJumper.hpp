#pragma once
#include "..\System\Enum.hpp"
#include "..\AppSingletonBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::CampaignCharacterProperty;
class chainsaw::GameLocator;
class System::Object;
class chainsaw::EnvSceneRequesterByLoadInfo;
class System::Action;
class System::Single__;
class chainsaw::EventChapterChangeController;
#pragma pack(push, 1)
class chainsaw::CampaignJumper : public AppSingletonBase {
public:
    class Order : public chainsaw::AppObjectBase {
    public:
        class CharacterEntry : public via::clr::ManagedObject {
        public:
            chainsaw::CampaignCharacterProperty* Property; // 0x10
            chainsaw::GameLocator* Locator; // 0x18
        }; // Size: 0x20

        class CharacterEntry__ {
        }; // Size: 0x0

        class SpecialOrderType__ {
        }; // Size: 0x0

        class EntrypointType__ {
        }; // Size: 0x0

        class EntrypointType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        class SpecialOrderType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t Campaign; // 0x10
        int32_t Chapter; // 0x14
        chainsaw::CampaignJumper::Order::CharacterEntry__* CharacterEntryList; // 0x18
        int32_t LoadBaseCharacter; // 0x20
        bool Pause; // 0x24
        bool Fade; // 0x25
        bool UnloadScene; // 0x26
        bool SwitchCharacter; // 0x27
        int32_t OpenGuiType; // 0x28
        int32_t SpecialJumpSequence; // 0x2c
        int32_t Entrypoint; // 0x30
        bool IsChapterStart; // 0x34
        char pad_35[0x3];
    }; // Size: 0x38

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t PauseTypeA; // 0x10
    int32_t PauseTypeB; // 0x14
    int32_t PauseTypeC; // 0x18
    int32_t _CurrentPhase_k__BackingField; // 0x1c
    bool _needToSetupSkyManager_k__BackingField; // 0x20
    char pad_21[0x7];
    chainsaw::CampaignJumper::Order* CurrentOrder; // 0x28
    chainsaw::CampaignJumper::Order* NextOrder; // 0x30
    chainsaw::EnvSceneRequesterByLoadInfo* EnvSceneRequester; // 0x38
    System::Action* OnJumpFinish; // 0x40
    System::Object* LockObject; // 0x48
    bool _IsWaitCostumeChange; // 0x50
    char pad_51[0x7];
    System::Single__* _PhaseWeightEndTable; // 0x58
    System::Single__* _PhaseWeightCountTable; // 0x60
    float _PhaseWeightTotal; // 0x68
    float _ReservationElapsedTime; // 0x6c
    int32_t FullGCWaitCount; // 0x70
    int32_t _LoadLocationStageSceneWaitReleaseStabilizeCounter; // 0x74
    int32_t LoadSceneLoadZoneCounter; // 0x78
    float CheckReadySkySystemTimeout; // 0x7c
    int32_t StabilizeCharacterStabilityCount; // 0x80
    float StabilizeCharacterStabilityTime; // 0x84
    int32_t LeaveStabilityCount; // 0x88
    int32_t _LeaveFadeWaitCount; // 0x8c
    chainsaw::EventChapterChangeController* _EventChapterChangeController; // 0x90
}; // Size: 0x98
#pragma pack(pop)

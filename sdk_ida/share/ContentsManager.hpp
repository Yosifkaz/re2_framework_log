#pragma once
#include "..\System\Enum.hpp"
#include "..\AppSingletonBase.hpp"
class share::SceneFolderController;
class System::Collections::Generic::Dictionary_2_share::GameIdentifier_share::GameController_;
class System::Collections::Generic::Dictionary_2_share::CampaignIdentifier_share::CampaignController_;
class share::CampaignController;
class share::GameController;
class System::Action;
#pragma pack(push, 1)
class share::ContentsManager : public AppSingletonBase {
public:
    class __c {
    }; // Size: 0x0

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    share::SceneFolderController* RefMainContents; // 0x10
    System::Collections::Generic::Dictionary_2_share::GameIdentifier_share::GameController_* GameCollection; // 0x18
    System::Collections::Generic::Dictionary_2_share::CampaignIdentifier_share::CampaignController_* CampaignCollection; // 0x20
    int32_t CurrentPhase; // 0x28
    char pad_2c[0x4];
    share::GameController* _CurrentGame; // 0x30
    share::CampaignController* _CurrentCampaign; // 0x38
    int32_t _CurrentGameIdentifier; // 0x40
    int32_t _CurrentCampaignIdentifer; // 0x44
    System::Action* _OnFinishActivateLaunchContents; // 0x48
    System::Action* _OnFinishDeactivateLaunchContents; // 0x50
    System::Action* _OnFinishActivateGame; // 0x58
    System::Action* _OnFinishActivateCampaign; // 0x60
    System::Action* _OnFinishDeactivateGame; // 0x68
    System::Action* _OnFinishDeactivateCampaign; // 0x70
    System::Action* _DoNothing; // 0x78
}; // Size: 0x80
#pragma pack(pop)

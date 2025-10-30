#pragma once
#include "..\AppSingletonBase.hpp"
class share::MutexObject;
class chainsaw::WeatherInformationUserdata;
class chainsaw::posteffect::PostEffectController;
class SkyParamRequest;
class chainsaw::MainMenuCameraController;
class System::Func_1_System::Boolean_;
class chainsaw::MainMenuCameraSettingUserdata;
#pragma pack(push, 1)
class chainsaw::MainMenuBackgroundManager : public AppSingletonBase {
public:
    int32_t _WeatherPriority_k__BackingField; // 0x10
    char pad_14[0x4];
    chainsaw::WeatherInformationUserdata* _WeatherInformationUserdata_k__BackingField; // 0x18
    chainsaw::SkyManager::SkyParamRequest* _RequestData; // 0x20
    System::Func_1_System::Boolean_* LoadCompleteChecker; // 0x28
    chainsaw::MainMenuCameraController* CameraController; // 0x30
    chainsaw::posteffect::PostEffectController* _PostEffectController; // 0x38
    int32_t StartupScene; // 0x40
    bool HasStartupStageFixed; // 0x44
    char pad_45[0x3];
    share::MutexObject* StartupSceneLock; // 0x48
    bool NeedLoadingGui; // 0x50
    bool _WeatherUpkeepExecuted; // 0x51
    char pad_52[0x6];
    chainsaw::MainMenuCameraSettingUserdata* CameraSettingUserdata; // 0x58
}; // Size: 0x60
#pragma pack(pop)

#pragma once
#include "..\System\Guid.hpp"
#include "..\via\vec3.hpp"
#include ".\AppBehaviorBase.hpp"
class via::GameObject;
class chainsaw::FADRFaceUserData;
class via::Folder;
class chainsaw::FADRMotionSettingsUserData;
class System::Collections::Generic::Dictionary_2_chainsaw::RadioHudTarget_share::PrefabController_;
#pragma pack(push, 1)
class chainsaw::FADRGuiController : public chainsaw::AppBehaviorBase {
public:
    chainsaw::FADRFaceUserData* FaceUserData; // 0x50
    chainsaw::FADRMotionSettingsUserData* MotionSettingsUserData; // 0x58
    System::Guid _CurrentMessageID; // 0x60
    via::Folder* _FADRFolder; // 0x80
    System::Collections::Generic::Dictionary_2_chainsaw::RadioHudTarget_share::PrefabController_* _RadioHudTable; // 0x88
    via::vec3 pos; // 0x90
}; // Size: 0xac
#pragma pack(pop)

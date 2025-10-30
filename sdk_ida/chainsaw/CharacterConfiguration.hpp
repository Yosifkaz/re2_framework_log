#pragma once
#include ".\Configuration.hpp"
class chainsaw::SuspensionBridgeDetectorConfiguration;
class chainsaw::TargetSensorConfiguration;
class System::Collections::Generic::Dictionary_2_System::Type_chainsaw::ConfigurationUnit_;
class chainsaw::TargetMarkerConfiguration;
class chainsaw::NavigationSupporterConfiguration;
class chainsaw::NavigationObstacleGeneratorConfiguration;
class chainsaw::AnimationControllerConfiguration;
class chainsaw::HitControllerConfiguration;
#pragma pack(push, 1)
class chainsaw::CharacterConfiguration : public chainsaw::Configuration {
public:
    chainsaw::TargetSensorConfiguration* _TargetSensorConfiguration; // 0x20
    chainsaw::TargetMarkerConfiguration* _TargetMarkerConfiguration; // 0x28
    chainsaw::NavigationSupporterConfiguration* _NavigationSupporterConfiguration; // 0x30
    chainsaw::NavigationObstacleGeneratorConfiguration* _NavigationObstacleGeneratorConfiguration; // 0x38
    chainsaw::HitControllerConfiguration* _HitControllerConfiguration; // 0x40
    chainsaw::SuspensionBridgeDetectorConfiguration* _SuspensionBridgeDetectorConfiguration; // 0x48
    chainsaw::AnimationControllerConfiguration* _AnimationControllerConfiguration; // 0x50
    System::Collections::Generic::Dictionary_2_System::Type_chainsaw::ConfigurationUnit_* _HeadTable; // 0x58
    System::Collections::Generic::Dictionary_2_System::Type_chainsaw::ConfigurationUnit_* _BodyTable; // 0x60
}; // Size: 0x68
#pragma pack(pop)

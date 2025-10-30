#pragma once
#include ".\SoundContainerExtensionBase.hpp"
class System::Collections::Generic::List_1_soundlib::SoundJointAngleTriggerParam_;
class chainsaw::SoundMotionSequenceApp;
#pragma pack(push, 1)
class soundlib::SoundJointAngleTriggerListBehavior : public soundlib::SoundContainerExtensionBase {
public:
    System::Collections::Generic::List_1_soundlib::SoundJointAngleTriggerParam_* _JointAngleTriggerParamList_k__BackingField; // 0x28
    bool _PrevMute; // 0x30
    char pad_31[0x7];
    chainsaw::SoundMotionSequenceApp* _MotSeq; // 0x38
}; // Size: 0x40
#pragma pack(pop)

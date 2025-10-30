#pragma once
#include "..\soundlib\SoundContainerExtensionBase.hpp"
class System::Collections::Generic::List_1_chainsaw::SoundLinkTriggerParam_;
class System::Collections::Generic::HashSet_1_System::UInt32_;
class via::threading::SimpleReaderWriterLock;
#pragma pack(push, 1)
class chainsaw::SoundLinkTriggerListBehavior : public soundlib::SoundContainerExtensionBase {
public:
    System::Collections::Generic::List_1_chainsaw::SoundLinkTriggerParam_* _LinkTriggerParamList_k__BackingField; // 0x28
    System::Collections::Generic::HashSet_1_System::UInt32_* _StartTriggerIdSet; // 0x30
    System::Collections::Generic::HashSet_1_System::UInt32_* _EndTriggerIdSet; // 0x38
    via::threading::SimpleReaderWriterLock* _Lock; // 0x40
}; // Size: 0x48
#pragma pack(pop)

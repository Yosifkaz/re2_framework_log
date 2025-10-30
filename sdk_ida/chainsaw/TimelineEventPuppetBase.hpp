#pragma once
#include ".\AppBehaviorBase.hpp"
class System::Collections::Generic::List_1_chainsaw::ChapterID_;
#pragma pack(push, 1)
class chainsaw::TimelineEventPuppetBase : public chainsaw::AppBehaviorBase {
public:
    bool _IsLoaded_k__BackingField; // 0x50
    bool _IsPlaying_k__BackingField; // 0x51
    char pad_52[0x6];
    System::Collections::Generic::List_1_chainsaw::ChapterID_* _ChapterIDList; // 0x58
    bool _IsTargetOfStreamingDummy; // 0x60
    char pad_61[0x7];
}; // Size: 0x68
#pragma pack(pop)

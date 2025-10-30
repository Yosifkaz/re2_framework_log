#pragma once
class System::Action_1_chainsaw::TimelineEventDefine::ID_;
#pragma pack(push, 1)
class chainsaw::EventCallback_1_chainsaw::TimelineEventDefine::ID_ {
public:
    char pad_0[0x10];
    System::Action_1_chainsaw::TimelineEventDefine::ID_* OnPlay; // 0x10
    System::Action_1_chainsaw::TimelineEventDefine::ID_* OnRequestPlay; // 0x18
    System::Action_1_chainsaw::TimelineEventDefine::ID_* OnEnd; // 0x20
    System::Action_1_chainsaw::TimelineEventDefine::ID_* OnPause; // 0x28
    System::Action_1_chainsaw::TimelineEventDefine::ID_* OnResume; // 0x30
    System::Action_1_chainsaw::TimelineEventDefine::ID_* OnSkip; // 0x38
}; // Size: 0x40
#pragma pack(pop)

#pragma once
#include "..\..\..\Behavior.hpp"
#include "..\..\..\clr\ManagedObject.hpp"
class via::timeline::GameObjectClipPlayer;
class System::Collections::Generic::List_1_via::relib::timeline::behavior::ReLibMultiTimeline::DescriptionClipPlay14050432699066096811;
class System::String;
#pragma pack(push, 1)
class via::relib::timeline::behavior::ReLibMultiTimeline : public via::Behavior {
public:
    class DescriptionClipPlayer : public via::clr::ManagedObject {
    public:
        System::String* Comment; // 0x10
        via::timeline::GameObjectClipPlayer* TimeLine; // 0x18
        bool isSelfBind; // 0x20
        char pad_21[0x7];
    }; // Size: 0x28

    class DescriptionClipPlayer__ {
    }; // Size: 0x0

    char pad_48[0x8];
    System::Collections::Generic::List_1_via::relib::timeline::behavior::ReLibMultiTimeline::DescriptionClipPlay14050432699066096811* TimelineList; // 0x50
}; // Size: 0x58
#pragma pack(pop)

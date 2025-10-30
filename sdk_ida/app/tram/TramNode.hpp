#pragma once
#include "..\..\via\clr\ManagedObject.hpp"
class app::tram::Label;
class System::Collections::Generic::List_1_app::tram::TramAnimationId_;
#pragma pack(push, 1)
class app::tram::TramNode : public via::clr::ManagedObject {
public:
    app::tram::Label* Label; // 0x10
    bool UseLaterFrame; // 0x18
    bool IsLoop; // 0x19
    char pad_1a[0x2];
    float MaxStartFrame; // 0x1c
    System::Collections::Generic::List_1_app::tram::TramAnimationId_* AnimationIdList; // 0x20
}; // Size: 0x28
#pragma pack(pop)

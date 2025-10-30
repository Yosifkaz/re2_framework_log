#pragma once
#include "..\via\clr\ManagedObject.hpp"
class System::Action_1_share::SaveLoadRequestResults_;
class System::Action_1_share::SaveLoadProcessResults_;
class System::Func_1_System::Boolean_;
#pragma pack(push, 1)
class share::SaveLoadRequestArgs : public via::clr::ManagedObject {
public:
    System::Action_1_share::SaveLoadRequestResults_* RequestedEvent; // 0x10
    System::Action_1_share::SaveLoadProcessResults_* ProcessedEvent; // 0x18
    System::Func_1_System::Boolean_* OnCheckCollectable; // 0x20
}; // Size: 0x28
#pragma pack(pop)

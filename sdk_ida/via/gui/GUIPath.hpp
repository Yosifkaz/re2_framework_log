#pragma once
#include "..\clr\ManagedObject.hpp"
class System::String;
#pragma pack(push, 1)
class via::gui::GUIPath : public via::clr::ManagedObject {
public:
    System::String* _path; // 0x10
    System::String* _relativePath; // 0x18
    System::String* _selfName; // 0x20
}; // Size: 0x28
#pragma pack(pop)

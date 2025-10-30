#pragma once
#include "..\..\via\UserData.hpp"
class app::tram::Label;
class System::Collections::Generic::List_1_app::tram::TramNodeGroup_;
#pragma pack(push, 1)
class app::tram::TramNodeData : public via::UserData {
public:
    app::tram::Label* Label; // 0x20
    System::Collections::Generic::List_1_app::tram::TramNodeGroup_* NodeGroupList; // 0x28
}; // Size: 0x30
#pragma pack(pop)

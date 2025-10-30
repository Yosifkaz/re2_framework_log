#pragma once
#include "..\..\via\clr\ManagedObject.hpp"
class app::tram::Label;
class System::Collections::Generic::List_1_app::tram::TramNode_;
#pragma pack(push, 1)
class app::tram::TramNodeGroup : public via::clr::ManagedObject {
public:
    app::tram::Label* Label; // 0x10
    System::Collections::Generic::List_1_app::tram::TramNode_* NodeList; // 0x18
}; // Size: 0x20
#pragma pack(pop)

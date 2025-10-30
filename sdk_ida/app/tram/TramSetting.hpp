#pragma once
#include "..\..\via\clr\ManagedObject.hpp"
class app::tram::TramParameterData;
class System::Collections::Generic::List_1_app::tram::TramNodeData_;
class app::tram::TramBankData;
#pragma pack(push, 1)
class app::tram::TramSetting : public via::clr::ManagedObject {
public:
    System::Collections::Generic::List_1_app::tram::TramNodeData_* NodeDataList; // 0x10
    app::tram::TramBankData* BankData; // 0x18
    app::tram::TramParameterData* ParameterData; // 0x20
}; // Size: 0x28
#pragma pack(pop)

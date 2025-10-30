#pragma once
#include "..\..\via\clr\ManagedObject.hpp"
class System::Collections::Generic::List_1_app::tram::TramWeight_;
class app::tram::Label;
class System::Collections::Generic::List_1_app::tram::TramParameter::TramParameterBank_;
#pragma pack(push, 1)
class app::tram::TramParameter : public via::clr::ManagedObject {
public:
    class TramParameterBank : public via::clr::ManagedObject {
    public:
        int32_t BankId; // 0x10
        int32_t BankType; // 0x14
        app::tram::Label* Label; // 0x18
        uint32_t emptyNameHash; // 0x20
        char pad_24[0x4];
    }; // Size: 0x28

    class TramParameterBank__ {
    }; // Size: 0x0

    app::tram::Label* Label; // 0x10
    int32_t FragmentSize; // 0x18
    char pad_1c[0x4];
    System::Collections::Generic::List_1_app::tram::TramParameter::TramParameterBank_* ParameterBankList; // 0x20
    System::Collections::Generic::List_1_app::tram::TramWeight_* WeightList; // 0x28
}; // Size: 0x30
#pragma pack(pop)

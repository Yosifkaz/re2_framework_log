#pragma once
#include "..\..\via\clr\ManagedObject.hpp"
class app::tram::TramSolverBase;
class app::tram::TramQuery;
class app::tram::TramMatchingResult;
class via::GameObject;
class via::motion::Motion;
class app::tram::TramBankData;
class System::Collections::Generic::List_1_app::tram::TramNodeData_;
class System::Collections::Generic::List_1_app::tram::TramParameter_;
#pragma pack(push, 1)
class app::tram::TramCore : public via::clr::ManagedObject {
public:
    class __c {
    }; // Size: 0x0

    class __c__DisplayClass46_0 {
    public:
        char pad_0[0x10];
        app::tram::TramMatchingResult* matchingResult; // 0x10
    }; // Size: 0x18

    via::GameObject* _GameObject_k__BackingField; // 0x10
    via::motion::Motion* Motion; // 0x18
    app::tram::TramQuery* _Query; // 0x20
    app::tram::TramSolverBase* DefaultSolver; // 0x28
    app::tram::TramSolverBase* Solver; // 0x30
    System::Collections::Generic::List_1_app::tram::TramNodeData_* _NodeDataList; // 0x38
    app::tram::TramBankData* _BankData; // 0x40
    System::Collections::Generic::List_1_app::tram::TramParameter_* _ParameterList; // 0x48
}; // Size: 0x50
#pragma pack(pop)

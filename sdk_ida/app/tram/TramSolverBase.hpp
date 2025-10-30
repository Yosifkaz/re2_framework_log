#pragma once
#include "..\..\via\clr\ManagedObject.hpp"
#include ".\ClipTag.hpp"
class System::Collections::Generic::List_1_app::tram::TramBankData::TramBank_;
class via::motion::Motion;
class System::Collections::Generic::List_1_app::tram::TramPose_;
class System::String;
class app::tram::TramPose;
class System::Collections::Generic::List_1_app::tram::TramParameter_;
class via::GameObject;
#pragma pack(push, 1)
class app::tram::TramSolverBase : public via::clr::ManagedObject {
public:
    class FragmentTag : public app::tram::ClipTag {
    public:
        int32_t FragmentIndex; // 0x1c
    }; // Size: 0x20

    class __c__DisplayClass14_0 {
    public:
        char pad_0[0x10];
        app::tram::TramPose* pose; // 0x10
    }; // Size: 0x18

    class OptionFlag : public via::clr::ManagedObject {
    }; // Size: 0x10

    System::String* SolverName; // 0x10
    via::GameObject* GameObject; // 0x18
    via::motion::Motion* Motion; // 0x20
    System::Collections::Generic::List_1_app::tram::TramParameter_* ParameterList; // 0x28
    System::Collections::Generic::List_1_app::tram::TramBankData::TramBank_* BankList; // 0x30
    System::Collections::Generic::List_1_app::tram::TramPose_* PoseList; // 0x38
}; // Size: 0x40
#pragma pack(pop)

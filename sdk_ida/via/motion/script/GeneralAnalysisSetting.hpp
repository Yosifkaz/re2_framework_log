#pragma once
#include "..\..\clr\ManagedObject.hpp"
class System::String;
class System::Collections::Generic::List_1_System::String_;
#pragma pack(push, 1)
class via::motion::script::GeneralAnalysisSetting : public via::clr::ManagedObject {
public:
    System::String* Description; // 0x10
    System::String* MotionRootDirectory; // 0x18
    System::Collections::Generic::List_1_System::String_* AnalysisTargets; // 0x20
}; // Size: 0x28
#pragma pack(pop)

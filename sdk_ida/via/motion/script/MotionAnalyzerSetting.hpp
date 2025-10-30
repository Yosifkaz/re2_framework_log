#pragma once
#include "..\..\UserData.hpp"
class System::String;
class System::Collections::Generic::List_1_via::motion::script::GeneralAnalysisSetting_;
class System::Collections::Generic::List_1_via::motion::script::CharacterSetting_;
#pragma pack(push, 1)
class via::motion::script::MotionAnalyzerSetting : public via::UserData {
public:
    int32_t Version; // 0x20
    char pad_24[0x4];
    System::Collections::Generic::List_1_via::motion::script::CharacterSetting_* CharacterSettings; // 0x28
    System::Collections::Generic::List_1_via::motion::script::GeneralAnalysisSetting_* GeneralAnalysisSettings; // 0x30
    System::String* EventRootDirectory; // 0x38
}; // Size: 0x40
#pragma pack(pop)

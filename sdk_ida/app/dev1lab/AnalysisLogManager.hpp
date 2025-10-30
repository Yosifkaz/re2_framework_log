#pragma once
#include "..\..\via\Behavior.hpp"
class System::Action_2_app::dev1lab::AnalysisLogParam_System::String_;
class app::dev1lab::AnalysisLogTransmitter;
#pragma pack(push, 1)
class app::dev1lab::AnalysisLogManager : public via::Behavior {
public:
    char pad_48[0x8];
    System::Action_2_app::dev1lab::AnalysisLogParam_System::String_* OnSetCommonParamSetting; // 0x50
    app::dev1lab::AnalysisLogTransmitter* _Transmitter; // 0x58
    bool _IsAllowedToSend; // 0x60
    char pad_61[0x7];
}; // Size: 0x68
#pragma pack(pop)

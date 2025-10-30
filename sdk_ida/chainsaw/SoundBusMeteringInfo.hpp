#pragma once
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_System::Single_;
#pragma pack(push, 1)
class chainsaw::SoundBusMeteringInfo : public chainsaw::AppObjectBase {
public:
    bool _Disable; // 0x10
    bool _Develop; // 0x11
    char pad_12[0x2];
    uint32_t _BusId; // 0x14
    bool _EnablePeak; // 0x18
    bool _EnableRMS; // 0x19
    bool _EnableKPower; // 0x1a
    char pad_1b[0x5];
    System::Collections::Generic::List_1_System::Single_* _PeakList; // 0x20
    float _PeakValue; // 0x28
    char pad_2c[0x4];
    System::Collections::Generic::List_1_System::Single_* _RMSList; // 0x30
    float _RMSValue; // 0x38
    float _KPowerValue; // 0x3c
    float _Gate; // 0x40
    float _ResetValue; // 0x44
    uint32_t _RtpcPeak; // 0x48
    uint32_t _RtpcRMS; // 0x4c
    uint32_t _RtpcKPower; // 0x50
    char pad_54[0x4];
}; // Size: 0x58
#pragma pack(pop)

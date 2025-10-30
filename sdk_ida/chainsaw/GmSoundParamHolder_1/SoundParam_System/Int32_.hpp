#pragma once
class System::String;
#pragma pack(push, 1)
class chainsaw::GmSoundParamHolder_1::SoundParam_System::Int32_ {
public:
    char pad_0[0x10];
    System::String* _SoundKey; // 0x10
    int32_t _ThresholdA; // 0x18
    int32_t _CompareTypeA; // 0x1c
    int32_t _ThresholdB; // 0x20
    int32_t _CompareTypeB; // 0x24
    bool _IsRangeCompare; // 0x28
    char pad_29[0x3];
    uint32_t _SoundHash; // 0x2c
}; // Size: 0x30
#pragma pack(pop)

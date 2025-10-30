#pragma once
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_System::String_;
class chainsaw::GraphicsPresetParam;
#pragma pack(push, 1)
class chainsaw::GraphicsPresetData : public chainsaw::AppObjectBase {
public:
    int32_t _PresetType; // 0x10
    char pad_14[0x4];
    uint64_t _MinGB; // 0x18
    uint64_t _MaxGB; // 0x20
    chainsaw::GraphicsPresetParam* _PresetParam; // 0x28
    System::Collections::Generic::List_1_System::String_* _GPUList; // 0x30
}; // Size: 0x38
#pragma pack(pop)

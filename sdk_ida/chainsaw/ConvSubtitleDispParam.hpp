#pragma once
#include ".\SubTitleDispParam.hpp"
class System::Func_2_System::Int32_System::Boolean_;
#pragma pack(push, 1)
class chainsaw::ConvSubtitleDispParam : public chainsaw::SubTitleDispParam {
public:
    int32_t SettingDataIndex; // 0x50
    char pad_54[0x4];
    System::Func_2_System::Int32_System::Boolean_* DispEndCheckFunc; // 0x58
}; // Size: 0x60
#pragma pack(pop)

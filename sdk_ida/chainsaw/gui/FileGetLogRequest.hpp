#pragma once
#include ".\LogRequestBase.hpp"
#include "..\..\System\Guid.hpp"
#pragma pack(push, 1)
class chainsaw::gui::FileGetLogRequest : public chainsaw::gui::LogRequestBase {
public:
    int32_t FileID; // 0x28
    char pad_2c[0x4];
    System::Guid FileTitleGuid; // 0x30
}; // Size: 0x50
#pragma pack(pop)

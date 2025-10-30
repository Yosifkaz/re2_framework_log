#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::RichTutorialAddPageSettingData;
#pragma pack(push, 1)
class chainsaw::RichTutorialSingleSettingData : public chainsaw::AppObjectBase {
public:
    int32_t _RichTutorialID; // 0x10
    char pad_14[0x4];
    System::Guid _TitleGuid; // 0x18
    int32_t _MaxDispCount; // 0x38
    char pad_3c[0x4];
    System::Guid _EndSetFlag; // 0x40
    int32_t _BlackBoardType; // 0x60
    char pad_64[0x4];
}; // Size: 0x68
#pragma pack(pop)

#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::RichTutorialAddPageSettingData : public chainsaw::AppObjectBase {
public:
    int32_t _TextureId; // 0x10
    int32_t _MovieId; // 0x14
    System::Guid _TitleGuid; // 0x18
    char pad_38[0x10];
}; // Size: 0x48
#pragma pack(pop)

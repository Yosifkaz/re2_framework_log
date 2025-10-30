#pragma once
#include "..\..\System\Guid.hpp"
#include "..\..\via\vec3.hpp"
#include "..\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::TutorialDataBase : public chainsaw::AppObjectBase {
public:
    System::Guid TitleGuid; // 0x10
    via::vec3 OffsetPos; // 0x30
    char pad_4c[0xc];
    uint32_t IgnoreDifficulty; // 0x58
    char pad_5c[0xc];
}; // Size: 0x68
#pragma pack(pop)

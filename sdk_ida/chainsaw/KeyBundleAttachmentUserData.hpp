#pragma once
#include "..\via\vec3.hpp"
#include ".\AppUserdataBase.hpp"
class KeyModelSetting;
#pragma pack(push, 1)
class chainsaw::KeyBundleAttachmentUserData : public chainsaw::AppUserdataBase {
public:
    via::vec3 PreviewKeyPosition; // 0x20
    char pad_3c[0x4];
    via::vec3 PreviewKeyScale; // 0x40
    char pad_5c[0x4];
    chainsaw::KeyBundleAttachmentDifinition::KeyModelSetting* KeyModel_BCDA; // 0x60
    chainsaw::KeyBundleAttachmentDifinition::KeyModelSetting* KeyModel_CDAB; // 0x68
    chainsaw::KeyBundleAttachmentDifinition::KeyModelSetting* KeyModel_DABC; // 0x70
    char pad_78[0x8];
}; // Size: 0x80
#pragma pack(pop)

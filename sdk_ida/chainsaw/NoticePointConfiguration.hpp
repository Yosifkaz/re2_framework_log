#pragma once
#include ".\ConfigurationUnit.hpp"
class chainsaw::NoticePointUserData;
#pragma pack(push, 1)
class chainsaw::NoticePointConfiguration : public chainsaw::ConfigurationUnit {
public:
    char pad_11[0x7];
    chainsaw::NoticePointUserData* _NoticePointUserData; // 0x18
}; // Size: 0x20
#pragma pack(pop)

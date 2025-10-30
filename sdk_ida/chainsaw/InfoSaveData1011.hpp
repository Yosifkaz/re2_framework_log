#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::InfoSaveData1011 : public chainsaw::AppObjectBase {
public:
    class SaveData : public chainsaw::AppObjectBase {
    public:
        bool bOpenGame; // 0x10
        bool bOpenRecordInfo; // 0x11
    }; // Size: 0x12

    bool _IsOpenGame_k__BackingField; // 0x10
    bool _IsOpenRecordInfo_k__BackingField; // 0x11
}; // Size: 0x12
#pragma pack(pop)

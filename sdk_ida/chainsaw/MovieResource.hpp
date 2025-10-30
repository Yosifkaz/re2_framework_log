#pragma once
#include "..\System\Guid.hpp"
#include ".\AppEventUserDataBase.hpp"
#include ".\AppEventObjectBase.hpp"
class via::Prefab__;
class via::Prefab;
#pragma pack(push, 1)
class chainsaw::MovieResource : public chainsaw::AppEventUserDataBase {
public:
    class OptionParam : public chainsaw::AppEventObjectBase {
    public:
        System::Guid _SubtitileID; // 0x10
        uint32_t _WwiseTriggerID; // 0x30
        bool _IsSkipBlackoutOnCleanup; // 0x34
        char pad_35[0xb];
    }; // Size: 0x40

    int32_t _DisplayType; // 0x20
    char pad_24[0x4];
    via::Prefab* _MoviePrefab; // 0x28
    via::Prefab__* _ExceptionalMoviePrefabs; // 0x30
    chainsaw::MovieResource::OptionParam* _Option; // 0x38
}; // Size: 0x40
#pragma pack(pop)

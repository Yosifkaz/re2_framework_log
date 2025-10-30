#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Guid.hpp"
#include ".\GimmickContext.hpp"
#pragma pack(push, 1)
class chainsaw::GmContextDetailSearchFile : public chainsaw::GimmickContext {
public:
    class StaticDataDSFile : public chainsaw::GimmickContext::StaticData {
    public:
        via::vec3 Position; // 0x10
        char pad_2c[0x4];
        int32_t Stage; // 0x30
        char pad_34[0xc];
    }; // Size: 0x40

    chainsaw::GmContextDetailSearchFile::StaticDataDSFile* _MyStatic_k__BackingField; // 0x60
}; // Size: 0x68
#pragma pack(pop)

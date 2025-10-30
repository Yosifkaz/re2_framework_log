#pragma once
#include "..\via\vec3.hpp"
#include ".\GimmickContext.hpp"
#pragma pack(push, 1)
class chainsaw::GmContextReadFile : public chainsaw::GimmickContext {
public:
    class StaticDataReadFile : public chainsaw::GimmickContext::StaticData {
    public:
        via::vec3 Position; // 0x10
        char pad_2c[0x4];
    }; // Size: 0x30

    chainsaw::GmContextReadFile::StaticDataReadFile* _MyStatic_k__BackingField; // 0x60
}; // Size: 0x68
#pragma pack(pop)

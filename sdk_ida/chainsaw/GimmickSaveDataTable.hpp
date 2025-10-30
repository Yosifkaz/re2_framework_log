#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::ContextID;
class StaticData;
class ShapeData__;
class SaveData;
class System::String;
class MapData__;
class AccessPoint__;
#pragma pack(push, 1)
class chainsaw::GimmickSaveDataTable : public chainsaw::AppUserdataBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        chainsaw::ContextID* ID; // 0x10
        chainsaw::GimmickContext::SaveData* Save; // 0x18
        chainsaw::GimmickContext::StaticData* Static; // 0x20
        chainsaw::GimmickContext::MapData__* Maps; // 0x28
        chainsaw::GimmickManager::AccessPoint__* AccessPoints; // 0x30
        chainsaw::GmContextAIMapEff::ShapeData__* AIMapData; // 0x38
        System::String* ContextType; // 0x40
    }; // Size: 0x48

    class Data__ {
    }; // Size: 0x0

    chainsaw::GimmickSaveDataTable::Data__* Datas; // 0x20
    int32_t _Stage_k__BackingField; // 0x28
    char pad_2c[0x4];
}; // Size: 0x30
#pragma pack(pop)

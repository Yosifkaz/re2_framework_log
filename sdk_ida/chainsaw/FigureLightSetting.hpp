#pragma once
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::FigureId__;
class System::String;
#pragma pack(push, 1)
class chainsaw::FigureLightSetting : public via::clr::ManagedObject {
public:
    int32_t _Category; // 0x10
    char pad_14[0x4];
    chainsaw::FigureId__* _FigureId; // 0x18
    System::String* _LightObjectName; // 0x20
}; // Size: 0x28
#pragma pack(pop)

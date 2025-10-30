#pragma once
#include "..\..\via\clr\ManagedObject.hpp"
#include "..\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::DialogDefinition : public via::clr::ManagedObject {
public:
    class DummyConvSetting : public chainsaw::AppObjectBase {
    public:
        float MesTime; // 0x10
        float VoTime; // 0x14
    }; // Size: 0x18

    class DummyConvSetting__ {
    }; // Size: 0x0

}; // Size: 0x10
#pragma pack(pop)

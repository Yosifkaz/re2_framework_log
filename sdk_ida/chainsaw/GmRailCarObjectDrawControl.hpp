#pragma once
#include "..\via\GameObjectRef.hpp"
#include ".\GmBase.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::GmRailCarObjectDrawControl::RailCarObjectInfo_;
class System::Collections::Generic::List_1_chainsaw::GmRailCarObjectDrawControl::ObjectControlInfo_;
class chainsaw::GmRailCar;
#pragma pack(push, 1)
class chainsaw::GmRailCarObjectDrawControl : public chainsaw::GmBase {
public:
    class RailCarObjectInfo : public chainsaw::AppObjectBase {
    public:
        bool Enable; // 0x10
        char pad_11[0x7];
        via::GameObjectRef ObjRef; // 0x18
    }; // Size: 0x48

    class RailCarObjectInfo__ {
    }; // Size: 0x0

    class ObjectControlInfo : public chainsaw::AppObjectBase {
    public:
        int32_t Index; // 0x10
        bool Range; // 0x14
        char pad_15[0x3];
    }; // Size: 0x18

    class ObjectControlInfo__ {
    }; // Size: 0x0

    via::GameObjectRef _RaiCarObjectRef; // 0x80
}; // Size: 0xb0
#pragma pack(pop)

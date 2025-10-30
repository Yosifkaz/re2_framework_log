#pragma once
#include "..\via\GameObjectRef.hpp"
#include "..\via\vec3.hpp"
#include ".\AppBehaviorBase.hpp"
#include "..\System\Enum.hpp"
#include ".\AppObjectBase.hpp"
class System::String;
class System::Func_1_System::Single_;
class via::Joint;
class via::GameObject;
class System::Collections::Generic::List_1_chainsaw::GearWheeler::Wheeler_;
#pragma pack(push, 1)
class chainsaw::GearWheeler : public chainsaw::AppBehaviorBase {
public:
    class Parameter : public chainsaw::AppObjectBase {
    public:
        System::String* Key; // 0x10
        via::GameObjectRef Target; // 0x18
    }; // Size: 0x48

    class Parameter__ {
    }; // Size: 0x0

    class Wheeler : public chainsaw::AppObjectBase {
    public:
        via::GameObject* _Obj; // 0x10
        via::Joint* _Joint; // 0x18
        System::Func_1_System::Single_* _GetRotation; // 0x20
        chainsaw::GearWheeler::Wheeler* _Drive; // 0x28
        float _OldDriveValue; // 0x30
        int32_t _Axis; // 0x34
        float _Teeth; // 0x38
        float _Rate; // 0x3c
        via::vec3 _InitEuler; // 0x40
        char pad_5c[0x4];
    }; // Size: 0x60

    class Wheeler__ {
    }; // Size: 0x0

    class AxisType__ {
    }; // Size: 0x0

    class AxisType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::GearWheeler::Parameter__* Params; // 0x50
    System::Collections::Generic::List_1_chainsaw::GearWheeler::Wheeler_* _Wheelers; // 0x58
}; // Size: 0x60
#pragma pack(pop)

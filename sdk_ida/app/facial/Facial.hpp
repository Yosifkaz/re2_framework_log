#pragma once
#include "..\..\via\Behavior.hpp"
class Parameter__;
class System::Collections::Generic::List_1_app::facial::Module_;
class via::motion::Motion;
#pragma pack(push, 1)
class app::facial::Facial : public via::Behavior {
public:
    char pad_48[0x8];
    System::Collections::Generic::List_1_app::facial::Module_* _Modules_k__BackingField; // 0x50
    float _ElapsedSecond_k__BackingField; // 0x58
    char pad_5c[0x4];
    app::facial::Module::Parameter__* _ParamArray; // 0x60
    via::motion::Motion* _Motion_k__BackingField; // 0x68
}; // Size: 0x70
#pragma pack(pop)

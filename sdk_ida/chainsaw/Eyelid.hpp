#pragma once
#include "..\app\facial\Eyelid.hpp"
class chainsaw::IEyelid;
#pragma pack(push, 1)
class chainsaw::Eyelid : public app::facial::Eyelid {
public:
    class Parameter : public app::facial::Eyelid::Parameter {
    }; // Size: 0x28

    chainsaw::IEyelid* _Interface_k__BackingField; // 0x40
}; // Size: 0x48
#pragma pack(pop)

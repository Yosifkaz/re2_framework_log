#pragma once
#include "..\..\System\Nullable_1_System\Int32_.hpp"
#include "..\..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class app::facial::Damper : public via::clr::ManagedObject {
public:
    class Parameter : public via::clr::ManagedObject {
    public:
        float _Rate; // 0x10
        float _Time; // 0x14
    }; // Size: 0x18

    System::Nullable_1_System::Int32_ _Order_k__BackingField; // 0x10
}; // Size: 0x28
#pragma pack(pop)

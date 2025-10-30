#pragma once
#include "..\via\Quaternion.hpp"
#include ".\Ch4fez0AreaBase.hpp"
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch4fez0GrappleArea : public chainsaw::Ch4fez0AreaBase {
public:
    class PosRotInfo : public chainsaw::AppObjectBase {
    public:
        class RotInfo : public chainsaw::AppObjectBase {
        public:
            via::Quaternion _Rotation; // 0x10
            char pad_30[0xc];
        }; // Size: 0x3c

        class RotInfo__ {
        }; // Size: 0x0

        via::vec3 _Position; // 0x10
        char pad_2c[0x4];
    }; // Size: 0x30

    class PosRotInfo__ {
    }; // Size: 0x0

    class Area : public chainsaw::Ch4fez0AreaBase::AreaBase {
    public:
        chainsaw::Ch4fez0GrappleArea::PosRotInfo__* List; // 0x20
    }; // Size: 0x28

    class Area__ {
    }; // Size: 0x0

    char pad_51[0x7];
    chainsaw::Ch4fez0GrappleArea::Area__* _Areas; // 0x58
}; // Size: 0x60
#pragma pack(pop)

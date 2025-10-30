#pragma once
#include "..\via\Range.hpp"
#include "..\via\Quaternion.hpp"
#include "..\via\vec3.hpp"
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::DetailSearchModelCommonData : public chainsaw::AppObjectBase {
public:
    class Finding : public chainsaw::AppObjectBase {
    public:
        bool _IsNewMethod; // 0x10
        char pad_11[0x3];
        via::Range _RollRange; // 0x14
        via::Range _YawRange; // 0x2c
        char pad_44[0xc];
        int32_t _PermissibleRange; // 0x50
        int32_t _DispPageNum; // 0x54
        bool _MustCheck; // 0x58
        char pad_59[0x7];
    }; // Size: 0x60

    class Finding__ {
    }; // Size: 0x0

    via::vec3 _InitPosition; // 0x10
    char pad_2c[0x4];
    float _InitScale; // 0x30
    float _MinScale; // 0x34
    float _MaxScale; // 0x38
    char pad_3c[0x4];
    System::Guid _PlayConvId; // 0x40
}; // Size: 0x60
#pragma pack(pop)

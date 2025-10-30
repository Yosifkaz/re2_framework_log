#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include "..\via\mat4.hpp"
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::SimpleTransform : public via::clr::ManagedObject {
public:
    via::vec3 _Position; // 0x10
    char pad_2c[0x4];
    via::mat4 _WorldMatrix; // 0x30
}; // Size: 0x80
#pragma pack(pop)

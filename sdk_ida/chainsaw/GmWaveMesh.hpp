#pragma once
#include ".\GmWaveMeshBase.hpp"
class via::vec3__;
class System::Int32__;
class System::Boolean__;
class via::Joint__;
class System::Single__;
#pragma pack(push, 1)
class chainsaw::GmWaveMesh : public chainsaw::GmWaveMeshBase {
public:
    System::Int32__* _WavePointXs; // 0xb0
    System::Int32__* _WavePointZs; // 0xb8
    via::Joint__* _Joints; // 0xc0
    int32_t _JointNum; // 0xc8
    char pad_cc[0x4];
    via::vec3__* _JointLocationPositions; // 0xd0
    System::Single__* _WavePosYs; // 0xd8
    bool _Limit; // 0xe0
    char pad_e1[0x7];
    System::Boolean__* _Limits; // 0xe8
}; // Size: 0xf0
#pragma pack(pop)

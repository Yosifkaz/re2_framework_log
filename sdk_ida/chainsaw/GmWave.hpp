#pragma once
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
#include "..\via\AABB.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\via\vec2.hpp"
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::GmWaveMeshBase;
class chainsaw::WaveMeshInfo;
class System::Collections::Generic::List_1_chainsaw::GmWave::ShakeAreaPoint_;
class chainsaw::GmWave;
class System::Single__;
class via::Camera;
class System::Collections::Generic::List_1_System::Int32_;
class via::GameObject;
class System::Collections::Generic::List_1_chainsaw::WavePointInfo_;
class System::String;
class chainsaw::MainCameraController;
class System::Boolean____;
class via::vec3____;
class System::Collections::Generic::List_1_chainsaw::GmWave::ShakeParam_;
class System::Collections::Generic::List_1_chainsaw::GmWave::ShakeAreaPointTimerInfo_;
class via::Folder;
class System::Collections::Generic::List_1_chainsaw::GmWave::WaveMeshData_;
class System::Collections::Generic::List_1_System::Collections::Generic::List_1_chainsaw::GmWave::WaveMeshLayout__14695981039346656037;
#pragma pack(push, 1)
class chainsaw::GmWave : public chainsaw::GmBase {
public:
    class uParam : public chainsaw::AppObjectBase {
    public:
        float u0; // 0x10
        float u1; // 0x14
        float u2; // 0x18
    }; // Size: 0x1c

    class uParam__ {
    }; // Size: 0x0

    class uParam____ {
    }; // Size: 0x0

    class ShakeParam : public chainsaw::AppObjectBase {
    public:
        via::vec3 _pos; // 0x10
        char pad_2c[0x4];
    }; // Size: 0x30

    class ShakeParam__ {
    }; // Size: 0x0

    class ShakeAreaPoint : public chainsaw::AppObjectBase {
    public:
        int32_t x; // 0x10
        int32_t z; // 0x14
        int32_t area; // 0x18
    }; // Size: 0x1c

    class ShakeAreaPoint__ {
    }; // Size: 0x0

    class ShakeArea : public chainsaw::AppObjectBase {
    public:
        int32_t _x0_k__BackingField; // 0x10
        int32_t _z0_k__BackingField; // 0x14
        int32_t _x1_k__BackingField; // 0x18
        int32_t _z1_k__BackingField; // 0x1c
        int32_t _w_k__BackingField; // 0x20
        int32_t _h_k__BackingField; // 0x24
        bool _set_k__BackingField; // 0x28
        char pad_29[0x3];
    }; // Size: 0x2c

    class Average : public chainsaw::AppObjectBase {
    public:
        float _Value_k__BackingField; // 0x10
        int32_t _Index_k__BackingField; // 0x14
        System::Single__* _Values_k__BackingField; // 0x18
    }; // Size: 0x20

    class ShakeAreaPointTimerInfo : public chainsaw::AppObjectBase {
    public:
        float _TotalTime; // 0x10
        float _ElaspedTime; // 0x14
        char pad_18[0x8];
        via::vec3 _Point_k__BackingField; // 0x20
        char pad_3c[0x4];
    }; // Size: 0x40

    class ShakeAreaPointTimerInfo__ {
    }; // Size: 0x0

    class WaveMeshData : public chainsaw::AppObjectBase {
    public:
        bool Visible; // 0x10
        char pad_11[0x7];
        via::GameObject* WaveMeshObj; // 0x18
        chainsaw::GmWaveMeshBase* WaveMesh; // 0x20
    }; // Size: 0x28

    class WaveMeshData__ {
    }; // Size: 0x0

    class WaveMeshArea : public chainsaw::AppObjectBase {
    public:
        int32_t _minX_k__BackingField; // 0x10
        int32_t _minZ_k__BackingField; // 0x14
        int32_t _maxX_k__BackingField; // 0x18
        int32_t _maxZ_k__BackingField; // 0x1c
        int32_t _h_k__BackingField; // 0x20
        int32_t _w_k__BackingField; // 0x24
    }; // Size: 0x28

    class WaveMeshLayout : public chainsaw::AppObjectBase {
    public:
        bool _joint_k__BackingField; // 0x10
        char pad_11[0x3];
        int32_t _no_k__BackingField; // 0x14
    }; // Size: 0x18

    class WaveMeshLayout__ {
    }; // Size: 0x0

    class MeshLightInfo_TypeB : public via::clr::ManagedObject {
    public:
        int32_t minX; // 0x10
        int32_t minZ; // 0x14
        int32_t maxX; // 0x18
        int32_t maxZ; // 0x1c
    }; // Size: 0x20

    class MeshLightInfo_TypeB__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass173_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmWave::ShakeAreaPoint* point; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass186_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmWave* __4__this; // 0x10
        int32_t zMin; // 0x18
        float posX1; // 0x1c
        float posZ1; // 0x20
        float amp; // 0x24
        float sigTmp; // 0x28
        int32_t zMax; // 0x2c
    }; // Size: 0x30

    class __c__DisplayClass190_0 {
    public:
        char pad_0[0x10];
        int32_t z0; // 0x10
        char pad_14[0x4];
        chainsaw::GmWave* __4__this; // 0x18
        float damping; // 0x20
        int32_t z1; // 0x24
    }; // Size: 0x28

    class WaveType__ {
    }; // Size: 0x0

    class InitializePhase__ {
    }; // Size: 0x0

    class WaveType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class InitializePhase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _WaveType; // 0x80
    int32_t _NX; // 0x84
    int32_t _NZ; // 0x88
    float _l; // 0x8c
    float _Invl; // 0x90
    float _vel; // 0x94
    float _PointHightLimit; // 0x98
    float _dx; // 0x9c
    float _dt; // 0xa0
    int32_t _WaveMeshDrawNum; // 0xa4
    float _Attenuation; // 0xa8
    char pad_ac[0x4];
    via::AABB _WaveAABB_Local; // 0xb0
    char pad_ec[0x14];
    bool _WaveMeshLightParallel; // 0x100
    char pad_101[0x3];
    float _WaveRequestTime; // 0x104
    float _DefaultDampingRate; // 0x108
    float _EventDampingRate; // 0x10c
    chainsaw::WaveMeshInfo* _WaveMeshInfo; // 0x110
    System::Collections::Generic::List_1_chainsaw::WavePointInfo_* _EvWavePointInfoList; // 0x118
    System::String* _WaveMeshsFolderPath; // 0x120
    System::String* _WaveMeshsNoJointFolderPath; // 0x128
    via::Camera* _MainCamera; // 0x130
    chainsaw::MainCameraController* _MainCameraController; // 0x138
    float _FrustumFarRate; // 0x140
    float _FrustumOffsetDistance; // 0x144
    chainsaw::GmWave::uParam____* _u; // 0x148
    System::Boolean____* _EnableList; // 0x150
    via::vec3____* _WavePos; // 0x158
    System::Collections::Generic::List_1_chainsaw::GmWave::ShakeParam_* _RequestShakePosList; // 0x160
    float _DampingRate; // 0x168
    float _ShakeParamRequestTimer; // 0x16c
    System::Collections::Generic::List_1_chainsaw::GmWave::ShakeParam_* _ShakeParamList; // 0x170
    System::Collections::Generic::List_1_chainsaw::GmWave::ShakeAreaPoint_* _ShakeAreaPointList; // 0x178
    chainsaw::GmWave::ShakeArea* _ShakeArea; // 0x180
    bool _DrawAreaLimit; // 0x188
    bool _StopFlag; // 0x189
    bool _RestartFlag; // 0x18a
    char pad_18b[0x5];
    via::vec3 _GlobalPosition; // 0x190
    char pad_1ac[0x4];
    System::Collections::Generic::List_1_chainsaw::GmWave::ShakeAreaPointTimerInfo_* _ShakeAreaPointTimerInfoList; // 0x1b0
    bool _IsShakeAreaPointTimer; // 0x1b8
    char pad_1b9[0x7];
    via::Folder* __WaveMeshsFolder_k__BackingField; // 0x1c0
    via::Folder* __WaveMeshsNoJointFolder_k__BackingField; // 0x1c8
    System::Collections::Generic::List_1_chainsaw::GmWave::WaveMeshData_* _WaveMeshDataList; // 0x1d0
    System::Collections::Generic::List_1_chainsaw::GmWave::WaveMeshData_* _WaveMeshNoJointDataList; // 0x1d8
    chainsaw::GmWave::WaveMeshArea* _WaveMeshArea; // 0x1e0
    chainsaw::GmWave::WaveMeshArea* _PreWaveMeshArea; // 0x1e8
    chainsaw::GmWave::WaveMeshArea* _WaveMeshLightArea; // 0x1f0
    chainsaw::GmWave::WaveMeshArea* _PreWaveMeshLightArea; // 0x1f8
    System::Collections::Generic::List_1_System::Collections::Generic::List_1_chainsaw::GmWave::WaveMeshLayout__14695981039346656037* _WaveMeshLayoutsList; // 0x200
    System::Collections::Generic::List_1_System::Int32_* _ResurveWaveMeshDataList; // 0x208
    System::Collections::Generic::List_1_System::Int32_* _ResurveWaveMeshNoJointDataList; // 0x210
    char pad_218[0x8];
    via::vec3 _FrustumPos0; // 0x220
    char pad_23c[0x4];
    via::vec3 _FrustumPos2; // 0x240
    char pad_25c[0x4];
    via::vec3 _FrustumObjPos1; // 0x260
    char pad_27c[0x4];
    via::vec2 _EventOffDrawStart; // 0x280
    char pad_298[0x8];
    bool _IsEventOffDraw; // 0x2a0
    bool _IsEventOffDrawEnable; // 0x2a1
    char pad_2a2[0x6];
    via::GameObject* _PlayerObj; // 0x2a8
    int32_t _InitializePhase; // 0x2b0
    int32_t _CurrentInitializeCounter; // 0x2b4
    char pad_2b8[0x8];
}; // Size: 0x2c0
#pragma pack(pop)

#pragma once
#include "..\via\GameObjectRef.hpp"
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\GmBase.hpp"
class System::Collections::Generic::List_1_chainsaw::ContextID_;
class System::String;
class via::AnimationCurve;
class via::physics::RequestSetCollider;
class System::Collections::Generic::List_1_chainsaw::GmBoat_;
class chainsaw::GmWave;
class via::GameObject;
class chainsaw::HitController;
class chainsaw::PortrayalSettings;
#pragma pack(push, 1)
class chainsaw::GmWaveDebri : public chainsaw::GmBase {
public:
    System::String* _ObjName; // 0x80
    via::GameObjectRef _waterObject; // 0x88
    float _SinkCheckTimeRate; // 0xb8
    char pad_bc[0x4];
    System::Collections::Generic::List_1_chainsaw::ContextID_* _BoatContextIDList; // 0xc0
    bool _IsHitAttack; // 0xc8
    char pad_c9[0x3];
    float _BackMoveSpeedRate; // 0xcc
    float _BackMoveDelayRate; // 0xd0
    float _PressTimeMin; // 0xd4
    float _PressTimeMax; // 0xd8
    float _PressY; // 0xdc
    float _PressBackRate; // 0xe0
    char pad_e4[0x4];
    chainsaw::GmWave* RefGmWave; // 0xe8
    System::Collections::Generic::List_1_chainsaw::GmBoat_* _GmBoatList; // 0xf0
    char pad_f8[0x8];
    via::vec3 _Look; // 0x100
    char pad_11c[0x4];
    via::vec3 _Wing; // 0x120
    char pad_13c[0x4];
    via::physics::RequestSetCollider* _RequestSetCollider; // 0x140
    char pad_148[0x8];
    via::vec3 _MeshOffsetPos; // 0x150
    char pad_16c[0x4];
    bool _PreDraw; // 0x170
    char pad_171[0x3];
    float _SwingTimer; // 0x174
    float _SinkCheckTimer; // 0x178
    float _PressTimer; // 0x17c
    via::vec3 _PressPos; // 0x180
    char pad_19c[0x4];
    bool _IsVibrate; // 0x1a0
    char pad_1a1[0xf];
}; // Size: 0x1b0
#pragma pack(pop)

#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::SequenceTrackUpdater;
class chainsaw::GmPowerSwitchingLever;
class System::String;
class System::Collections::Generic::List_1_chainsaw::StageID_;
class chainsaw::ContextID;
class System::Collections::Generic::List_1_System::String_;
class via::GameObject;
class System::Collections::Generic::List_1_via::Folder_;
class chainsaw::MotionJackSupplier;
class chainsaw::PortrayalSettings;
class chainsaw::GmPowerSupplyLever;
class via::render::Mesh;
class chainsaw::SoundContainerApp;
class via::gui::Panel;
class chainsaw::MotionJackSupplierAutoWalk;
#pragma pack(push, 1)
class chainsaw::GmPowerSwitchingLever : public chainsaw::GmOMUnitBase {
public:
    class StageIDCandidateRequest : public chainsaw::AppObjectBase {
    public:
        int32_t __StageID_k__BackingField; // 0x10
        bool _IsActive_k__BackingField; // 0x14
        char pad_15[0x3];
    }; // Size: 0x18

    class StageIDCandidateTarget : public chainsaw::AppObjectBase {
    public:
        int32_t __StageID_k__BackingField; // 0x10
        bool _Done_k__BackingField; // 0x14
        char pad_15[0x3];
    }; // Size: 0x18

    class __c__DisplayClass127_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmPowerSwitchingLever* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    class RequestType__ {
    }; // Size: 0x0

    class HelperParam__ {
    }; // Size: 0x0

    class DefaultType__ {
    }; // Size: 0x0

    class Routine__ {
    }; // Size: 0x0

    class RoomType__ {
    }; // Size: 0x0

    class CallbackIndex__ {
    }; // Size: 0x0

    class DefaultType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RoomType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Routine : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RequestType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class HelperParam : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CallbackIndex : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Default; // 0x90
    int32_t _IsForceChange; // 0x94
    int32_t _RoomType; // 0x98
    char pad_9c[0x4];
    System::String* _DevelopContentsPath; // 0xa0
    System::String* _LaunchContentsPath; // 0xa8
    System::Collections::Generic::List_1_System::String_* _LightFolderNames; // 0xb0
    System::Collections::Generic::List_1_System::String_* _LocalCubeMapFolderNames; // 0xb8
    System::Collections::Generic::List_1_System::String_* _InitLightFolderNames; // 0xc0
    System::Collections::Generic::List_1_System::String_* _SwitchLightPropsFolderNames; // 0xc8
    float _BlendTime; // 0xd0
    char pad_d4[0x4];
    System::Collections::Generic::List_1_System::String_* _AnimationLightPropsNames; // 0xd8
    System::Collections::Generic::List_1_System::String_* _AnimationLightNames; // 0xe0
    System::Collections::Generic::List_1_System::String_* _AnimationLightProbesNames; // 0xe8
    System::Collections::Generic::List_1_System::String_* _AnimationCubemapNames; // 0xf0
    System::String* _DevelopContentsPref60Path; // 0xf8
    System::String* _LaunchContentsPref60Path; // 0x100
    System::Collections::Generic::List_1_chainsaw::StageID_* _StageIDList; // 0x108
    float _OneShotCameraTimer; // 0x110
    float _OneShotCameraTime; // 0x114
    int32_t _CameraRoutineNo; // 0x118
    float _Yaw; // 0x11c
    float _Range; // 0x120
    uint32_t _SoundRtpc; // 0x124
    bool _IsAreaHitApply; // 0x128
    char pad_129[0x7];
    chainsaw::MotionJackSupplier* _JackSupplier; // 0x130
    chainsaw::PortrayalSettings* _Portrayal; // 0x138
    chainsaw::ContextID* _User; // 0x140
    via::render::Mesh* _Mesh; // 0x148
    chainsaw::SequenceTrackUpdater* _SequenceTrack; // 0x150
    System::Guid _SeqHandle; // 0x158
    via::gui::Panel* _MainPanel; // 0x178
    int32_t _Rno; // 0x180
    int32_t _Rno0; // 0x184
    chainsaw::GmPowerSupplyLever* _Lever; // 0x188
    chainsaw::MotionJackSupplierAutoWalk* _AutoWalkData; // 0x190
    float _BlendCounter; // 0x198
    bool _isBlending; // 0x19c
    char pad_19d[0x3];
    System::Collections::Generic::List_1_via::Folder_* _LightProbesFolders; // 0x1a0
    System::Collections::Generic::List_1_via::Folder_* _CubeMapFolders; // 0x1a8
}; // Size: 0x1b0
#pragma pack(pop)

#pragma once
#include "..\via\Float4.hpp"
#include "..\via\GameObjectRef.hpp"
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::Gun;
class via::Joint;
class via::render::RenderOutput;
class via::Camera;
class chainsaw::DampingQuat;
class via::render::ToneMapping;
class via::render::RenderTargetTextureResourceHolder;
class via::render::DepthOfField;
class via::render::TextureResourceHolder;
class via::render::Mesh;
class via::render::VolumetricFogControl;
class chainsaw::SoundContainerApp;
class via::render::CustomFilter;
class via::render::LDRPostProcess;
class System::Single__;
#pragma pack(push, 1)
class chainsaw::ScopeController : public chainsaw::AppBehaviorBase {
public:
    class SpecialScopeColor : public chainsaw::AppObjectBase {
    public:
        via::Float4 _WarmCenter; // 0x10
        via::Float4 _ColdCenter; // 0x30
        via::Float4 _WeakPointCenter; // 0x50
        char pad_70[0x10];
    }; // Size: 0x80

    class ZOOM_STATE__ {
    }; // Size: 0x0

    class ZOOM_STATE : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::Gun* _ParentGun_k__BackingField; // 0x50
    float _FOVMin; // 0x58
    float _FOVMax; // 0x5c
    float _FocusSpeed; // 0x60
    float _UnfocusSpeed; // 0x64
    float _FocusRate; // 0x68
    float _TargetZoomRate; // 0x6c
    float _ZoomRate; // 0x70
    float _ZoomBase; // 0x74
    float _ZoomTimeCounter; // 0x78
    float _ZoomTime; // 0x7c
    via::render::RenderTargetTextureResourceHolder* _ScopeRTT; // 0x80
    via::render::TextureResourceHolder* _OpticalScopeReticle; // 0x88
    via::render::TextureResourceHolder* _SpecialOpticalScopeReticle; // 0x90
    via::render::TextureResourceHolder* _ThermalScopeReticle; // 0x98
    float _FovMinStandard; // 0xa0
    float _FovMinBlurFocusRange; // 0xa4
    float _FovMinFocusRange; // 0xa8
    float _FovMaxStandard; // 0xac
    float _FovMaxBlurFocusRange; // 0xb0
    float _FovMaxFocusRange; // 0xb4
    via::GameObjectRef _WeaknessCameraGameObject; // 0xb8
    chainsaw::ScopeController::SpecialScopeColor* _TypeEScopeColor; // 0xe8
    bool _UseThermalVision; // 0xf0
    char pad_f1[0xf];
    via::vec3 _ScopeCameraOffSet; // 0x100
    char pad_11c[0x4];
    via::render::Mesh* _ParentMeshRef; // 0x120
    via::Joint* _CameraJoint; // 0x128
    via::Joint* _NullOffsetJoint; // 0x130
    chainsaw::SoundContainerApp* _SoundContainerRef; // 0x138
    via::render::CustomFilter* _CustomFilterRef; // 0x140
    via::render::DepthOfField* _DepthOfField; // 0x148
    via::render::LDRPostProcess* _LDRPostProcess; // 0x150
    via::render::ToneMapping* _ToneMapping; // 0x158
    via::render::VolumetricFogControl* _VolumetricFog; // 0x160
    bool _ZoomInputted; // 0x168
    char pad_169[0x3];
    uint32_t _CameraJointHash; // 0x16c
    int32_t _PreviousZoomState; // 0x170
    int32_t _CurrentZoomState; // 0x174
    System::Single__* _ZoomRates; // 0x178
    bool _IsActive; // 0x180
    char pad_181[0x3];
    int32_t _CurrentZoomIndex; // 0x184
    via::Camera* _WeaknessCameraRef; // 0x188
    int32_t _CurrentThermalColor; // 0x190
    char pad_194[0x4];
    chainsaw::DampingQuat* _NullOffSetDamping; // 0x198
}; // Size: 0x1a0
#pragma pack(pop)

#pragma once
#include "..\..\Behavior.hpp"
#include "..\..\..\System\Enum.hpp"
#include "..\..\clr\ManagedObject.hpp"
class via::render::CustomFilter;
class via::render::ToneMapping;
class via::render::CustomFilterBeforeTransparent;
class via::render::DepthOfField;
class via::render::RenderOutput;
class via::Camera;
class System::String;
class via::render::LDRPostProcess;
class via::render::SoftBloom;
class via::render::SSAOControl;
class via::GameObject;
class via::render::CustomFilterBeforeTonemap;
class via::render::SSRControl;
class via::render::LightShaftFilterControl;
class via::render::Fog;
class via::render::SSSSSControl;
class via::render::SubsurfaceSettings;
class via::render::MotionBlur;
class via::render::LightProbesInterpolatable;
class via::render::FakeLensflare;
class via::render::VolumetricFogControl;
class via::render::GeometryAOControl;
class via::render::Atmosphere2;
class System::Collections::Generic::List_1_via::relib::light::ReLibCopyPostProcessParam::CopyBase_;
class System::Collections::Generic::List_1_System::String_;
#pragma pack(push, 1)
class via::relib::light::ReLibCopyPostProcessParam : public via::Behavior {
public:
    class CopyBase : public via::clr::ManagedObject {
    public:
        System::String* ComponentName; // 0x10
    }; // Size: 0x18

    class CopyBase__ {
    }; // Size: 0x0

    class CameraParam : public via::relib::light::ReLibCopyPostProcessParam::CopyBase {
    public:
        via::Camera* _DstCamera; // 0x18
        via::Camera* _SrcCamera; // 0x20
    }; // Size: 0x28

    class RenderOutputParam : public via::relib::light::ReLibCopyPostProcessParam::CopyBase {
    public:
        via::render::RenderOutput* _DstRenderOutput; // 0x18
        via::render::RenderOutput* _SrcRenderOutput; // 0x20
    }; // Size: 0x28

    class ToneMappingParam : public via::relib::light::ReLibCopyPostProcessParam::CopyBase {
    public:
        via::render::ToneMapping* _DstToneMapping; // 0x18
        via::render::ToneMapping* _SrcToneMapping; // 0x20
    }; // Size: 0x28

    class DepthOfFieldParam : public via::relib::light::ReLibCopyPostProcessParam::CopyBase {
    public:
        via::render::DepthOfField* _DstDepthOfField; // 0x18
        via::render::DepthOfField* _SrcDepthOfField; // 0x20
    }; // Size: 0x28

    class SoftBloomParam : public via::relib::light::ReLibCopyPostProcessParam::CopyBase {
    public:
        via::render::SoftBloom* _DstSoftBloom; // 0x18
        via::render::SoftBloom* _SrcSoftBloom; // 0x20
    }; // Size: 0x28

    class SSAOControlParam : public via::relib::light::ReLibCopyPostProcessParam::CopyBase {
    public:
        via::render::SSAOControl* _DstSSAOControl; // 0x18
        via::render::SSAOControl* _SrcSSAOControl; // 0x20
    }; // Size: 0x28

    class SSRControlParam : public via::relib::light::ReLibCopyPostProcessParam::CopyBase {
    public:
        via::render::SSRControl* _DstSSRControl; // 0x18
        via::render::SSRControl* _SrcSSRControl; // 0x20
    }; // Size: 0x28

    class FogParam : public via::relib::light::ReLibCopyPostProcessParam::CopyBase {
    public:
        via::render::Fog* _DstFog; // 0x18
        via::render::Fog* _SrcFog; // 0x20
    }; // Size: 0x28

    class LDRPostProcessParam : public via::relib::light::ReLibCopyPostProcessParam::CopyBase {
    public:
        via::render::LDRPostProcess* _DstLDRPostProcess; // 0x18
        via::render::LDRPostProcess* _SrcLDRPostProcess; // 0x20
    }; // Size: 0x28

    class CustomFilterParam : public via::relib::light::ReLibCopyPostProcessParam::CopyBase {
    public:
        via::render::CustomFilter* _DstCustomFilter; // 0x18
        via::render::CustomFilter* _SrcCustomFilter; // 0x20
    }; // Size: 0x28

    class CustomFilterBeforeTonemapParam : public via::relib::light::ReLibCopyPostProcessParam::CopyBase {
    public:
        via::render::CustomFilterBeforeTonemap* _DstCustomFilterBeforeTonemap; // 0x18
        via::render::CustomFilterBeforeTonemap* _SrcCustomFilterBeforeTonemap; // 0x20
    }; // Size: 0x28

    class CustomFilterBeforeTransparentParam : public via::relib::light::ReLibCopyPostProcessParam::CopyBase {
    public:
        via::render::CustomFilterBeforeTransparent* _DstCustomFilterBeforeTransparent; // 0x18
        via::render::CustomFilterBeforeTransparent* _SrcCustomFilterBeforeTransparent; // 0x20
    }; // Size: 0x28

    class SSSSSControlParam : public via::relib::light::ReLibCopyPostProcessParam::CopyBase {
    public:
        via::render::SSSSSControl* _DstSSSSSControl; // 0x18
        via::render::SSSSSControl* _SrcSSSSSControl; // 0x20
    }; // Size: 0x28

    class SubsurfaceSettingsParam : public via::relib::light::ReLibCopyPostProcessParam::CopyBase {
    public:
        via::render::SubsurfaceSettings* _DstSubsurfaceSettings; // 0x18
        via::render::SubsurfaceSettings* _SrcSubsurfaceSettings; // 0x20
    }; // Size: 0x28

    class MotionBlurParam : public via::relib::light::ReLibCopyPostProcessParam::CopyBase {
    public:
        via::render::MotionBlur* _DstMotionBlur; // 0x18
        via::render::MotionBlur* _SrcMotionBlur; // 0x20
    }; // Size: 0x28

    class LightProbesInterpolatableParam : public via::relib::light::ReLibCopyPostProcessParam::CopyBase {
    public:
        via::render::LightProbesInterpolatable* lightProbesInterpolatable; // 0x18
        via::render::LightProbesInterpolatable* _SrcLightProbesInterpolatable; // 0x20
    }; // Size: 0x28

    class FakeLensflareParam : public via::relib::light::ReLibCopyPostProcessParam::CopyBase {
    public:
        via::render::FakeLensflare* _DstFakeLensflare; // 0x18
        via::render::FakeLensflare* _SrcFakeLensflare; // 0x20
    }; // Size: 0x28

    class VolumetricFogControlParam : public via::relib::light::ReLibCopyPostProcessParam::CopyBase {
    public:
        via::render::VolumetricFogControl* _DstVolumetricFogControl; // 0x18
        via::render::VolumetricFogControl* _SrcVolumetricFogControl; // 0x20
    }; // Size: 0x28

    class LightShaftFilterControlParam : public via::relib::light::ReLibCopyPostProcessParam::CopyBase {
    public:
        via::render::LightShaftFilterControl* _DstLightShaftFilterControl; // 0x18
        via::render::LightShaftFilterControl* _SrcLightShaftFilterControl; // 0x20
    }; // Size: 0x28

    class GeometryAOControlParam : public via::relib::light::ReLibCopyPostProcessParam::CopyBase {
    public:
        via::render::GeometryAOControl* _DstGeometryAOControl; // 0x18
        via::render::GeometryAOControl* _SrcGeometryAOControl; // 0x20
    }; // Size: 0x28

    class AtmosphereParam : public via::relib::light::ReLibCopyPostProcessParam::CopyBase {
    public:
        via::render::Atmosphere2* _DstAtmosphere; // 0x18
        via::render::Atmosphere2* _SrcAtmosphere; // 0x20
    }; // Size: 0x28

    class TARGTE_POST__ {
    }; // Size: 0x0

    class TARGTE_POST : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_48[0x8];
    System::Collections::Generic::List_1_via::relib::light::ReLibCopyPostProcessParam::CopyBase_* _CopyBaseList; // 0x50
    System::Collections::Generic::List_1_System::String_* _TargetNameList; // 0x58
    bool IsInitialized; // 0x60
    char pad_61[0x7];
    System::String* DstGameObjectName; // 0x68
    via::GameObject* CurrentDstGameObject; // 0x70
}; // Size: 0x78
#pragma pack(pop)

#pragma once
#include "..\via\vec3.hpp"
#include ".\AppUserdataBase.hpp"
#include "..\via\Quaternion.hpp"
#include ".\AppObjectBase.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::TimelineEventMetaData : public chainsaw::AppUserdataBase {
public:
    class PreviewCameraSetting : public chainsaw::AppObjectBase {
    public:
        float _FOV; // 0x10
        char pad_14[0xc];
        via::vec3 _Position; // 0x20
        char pad_3c[0x14];
    }; // Size: 0x50

    class UpdateBindMacroInfo : public chainsaw::AppObjectBase {
    public:
        System::String* _LastUpdateBindTime; // 0x10
        System::String* _LastUpdateBindAuthor; // 0x18
        System::String* _LastUpdateBindVer; // 0x20
    }; // Size: 0x28

    uint32_t _Attribute; // 0x20
    uint32_t _CheckSubEvent; // 0x24
    uint32_t _CheckFlow; // 0x28
    bool _UseCameraSetting; // 0x2c
    char pad_2d[0x3];
    chainsaw::TimelineEventMetaData::PreviewCameraSetting* _CameraSetting; // 0x30
    chainsaw::TimelineEventMetaData::UpdateBindMacroInfo* _UpdateBindInfo; // 0x38
}; // Size: 0x40
#pragma pack(pop)

#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Guid.hpp"
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include "..\System\Enum.hpp"
class via::gui::Panel;
class chainsaw::MotionJackSupplier;
class chainsaw::GmMonitorRoomControlDevice;
class chainsaw::ContextID;
class via::GameObject;
class chainsaw::SequenceTrackUpdater;
class via::render::Mesh;
class via::motion::Motion;
class chainsaw::PortrayalSettings;
class chainsaw::ClapperboardSettings;
class chainsaw::MotionJackSupplierAutoWalk;
class System::String;
#pragma pack(push, 1)
class chainsaw::GmMonitorRoomControlDevice : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass47_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmMonitorRoomControlDevice* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
    }; // Size: 0x28

    class __c__DisplayClass47_1 {
    public:
        char pad_0[0x10];
        int32_t sleep; // 0x10
        char pad_14[0x4];
        chainsaw::SequenceTrackUpdater* seq; // 0x18
        System::Guid seq_handle; // 0x20
    }; // Size: 0x40

    class Routine__ {
    }; // Size: 0x0

    class Routine : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::MotionJackSupplier* _JackSupplier; // 0x90
    via::render::Mesh* _Mesh; // 0x98
    via::gui::Panel* _MainPanel; // 0xa0
    int32_t _Rno; // 0xa8
    char pad_ac[0x4];
    via::motion::Motion* _Motion; // 0xb0
    via::GameObject* _Body; // 0xb8
    chainsaw::PortrayalSettings* _Portrayal; // 0xc0
    chainsaw::ClapperboardSettings* _Clapperboard; // 0xc8
    float _MonitorSwitchTime; // 0xd0
    float _MonitorSwitchTimer; // 0xd4
    float _MonitorCameraEndTime; // 0xd8
    float _MonitorCameraEndTimer; // 0xdc
    via::render::Mesh* _MonitorMesh; // 0xe0
    bool _NullOffsetButtonOffsetMode; // 0xe8
    char pad_e9[0x7];
    via::vec3 _NullOffsetButtonOffsetPosition; // 0xf0
    char pad_10c[0x4];
    chainsaw::MotionJackSupplierAutoWalk* _AutoWalkData; // 0x110
    System::String* _MapName; // 0x118
}; // Size: 0x120
#pragma pack(pop)

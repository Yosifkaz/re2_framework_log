#pragma once
#include "..\..\via\clr\ManagedObject.hpp"
class System::Collections::Generic::SortedList_2_System::UInt32_via::vec3_;
class via::GameObject;
class System::Collections::Generic::SortedList_2_System::UInt32_via::Joint_;
class app::tram::TramMirrorCalculator;
#pragma pack(push, 1)
class app::tram::TramQuery : public via::clr::ManagedObject {
public:
    via::GameObject* _GameObject_k__BackingField; // 0x10
    int32_t _Dimension_k__BackingField; // 0x18
    char pad_1c[0x4];
    System::Collections::Generic::SortedList_2_System::UInt32_via::Joint_* JointList; // 0x20
    System::Collections::Generic::SortedList_2_System::UInt32_via::vec3_* JointPrevPositionList; // 0x28
    System::Collections::Generic::SortedList_2_System::UInt32_via::vec3_* JointPositionList; // 0x30
    System::Collections::Generic::SortedList_2_System::UInt32_via::vec3_* JointRotationEulerList; // 0x38
    System::Collections::Generic::SortedList_2_System::UInt32_via::vec3_* JointPrevMirrorPositionList; // 0x40
    System::Collections::Generic::SortedList_2_System::UInt32_via::vec3_* JointMirrorPositionList; // 0x48
    System::Collections::Generic::SortedList_2_System::UInt32_via::vec3_* JointMirrorRotationEulerList; // 0x50
    float DeltaTime; // 0x58
    char pad_5c[0x4];
    app::tram::TramMirrorCalculator* MirrorCalculator; // 0x60
}; // Size: 0x68
#pragma pack(pop)

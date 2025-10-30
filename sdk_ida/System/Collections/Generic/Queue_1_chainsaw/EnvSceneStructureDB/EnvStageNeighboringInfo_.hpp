#pragma once
class EnvStageNeighboringInfo__;
#pragma pack(push, 1)
class System::Collections::Generic::Queue_1_chainsaw::EnvSceneStructureDB::EnvStageNeighboringInfo_ {
public:
    char pad_0[0x10];
    chainsaw::EnvSceneStructureDB::EnvStageNeighboringInfo__* _array; // 0x10
    int32_t _head; // 0x18
    int32_t _tail; // 0x1c
    int32_t _size; // 0x20
    int32_t _version; // 0x24
}; // Size: 0x28
#pragma pack(pop)

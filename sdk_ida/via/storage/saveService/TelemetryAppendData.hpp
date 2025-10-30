#pragma once
#include "..\..\clr\ManagedObject.hpp"
class via::storage::saveService::TelemetryAppendData;
class via::storage::saveService::TelemetryAppendSaveData;
#pragma pack(push, 1)
class via::storage::saveService::TelemetryAppendData : public via::clr::ManagedObject {
public:
    class WrappedArrayContainer_AppendSlotTbl : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            int32_t __2__current; // 0x14
            via::storage::saveService::TelemetryAppendData::WrappedArrayContainer_AppendSlotTbl* __4__this; // 0x18
            int32_t _length_5__2; // 0x20
            int32_t _i_5__3; // 0x24
        }; // Size: 0x28

        via::storage::saveService::TelemetryAppendData* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_AppendSaveDataTbl : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d13313635668407516963 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::storage::saveService::TelemetryAppendSaveData* __2__current; // 0x18
            via::storage::saveService::TelemetryAppendData::WrappedArrayContainer_AppendSaveDataTbl* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::storage::saveService::TelemetryAppendData* _object; // 0x10
    }; // Size: 0x18

    char pad_10[0x20];
}; // Size: 0x30
#pragma pack(pop)

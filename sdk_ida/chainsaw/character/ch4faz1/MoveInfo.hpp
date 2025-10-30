#pragma once
#include "..\ch4fa\MoveInfo.hpp"
class chainsaw::Ch4faz1HeadUpdater;
class chainsaw::character::ch4faz1::MoveData;
#pragma pack(push, 1)
class chainsaw::character::ch4faz1::MoveInfo : public chainsaw::character::ch4fa::MoveInfo {
public:
    chainsaw::Ch4faz1HeadUpdater* _OwnerHead_k__BackingField; // 0x30
    chainsaw::character::ch4faz1::MoveData* _Data_k__BackingField; // 0x38
}; // Size: 0x40
#pragma pack(pop)

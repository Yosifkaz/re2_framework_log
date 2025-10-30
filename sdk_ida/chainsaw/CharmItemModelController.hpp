#pragma once
#include ".\GuiItemModelControllerBase.hpp"
class chainsaw::gui::keytreasure::LocalMoveWork;
class chainsaw::gui::keytreasure::WaitWork;
class via::motion::Chain;
#pragma pack(push, 1)
class chainsaw::CharmItemModelController : public chainsaw::GuiItemModelControllerBase {
public:
    chainsaw::gui::keytreasure::LocalMoveWork* _LocalMoveWork; // 0xa0
    chainsaw::gui::keytreasure::WaitWork* _WaitWork; // 0xa8
    via::motion::Chain* _Chain; // 0xb0
}; // Size: 0xb8
#pragma pack(pop)

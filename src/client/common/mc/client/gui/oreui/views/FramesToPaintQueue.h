#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/interface/ViewId.h"
#include "mc/client/gui/oreui/views/FrameId.h"

namespace OreUI {

class FramesToPaintQueue {
public:
    // FramesToPaintQueue inner types declare
    // clang-format off
    struct ViewFrame;
    // clang-format on

    // FramesToPaintQueue inner types define
    struct ViewFrame {
    public:
        // member variables
        // NOLINTBEGIN
        ::OreUI::ViewId  viewId;
        ::OreUI::FrameId frameId;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::mutex                                          mMutex;
    ::std::vector<::OreUI::FramesToPaintQueue::ViewFrame> mFrames;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~FramesToPaintQueue();

#if defined(LL_PLAT_C)
    MCNAPI void clear(::OreUI::ViewId viewId);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace OreUI

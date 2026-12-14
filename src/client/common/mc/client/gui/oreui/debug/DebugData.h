#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/debug/FrameDebugData.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"

namespace OreUI {

struct DebugData : public ::Bedrock::EnableNonOwnerReferences {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::FrameDebugData mFrameDebugData;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DebugData() /*override*/ = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace OreUI

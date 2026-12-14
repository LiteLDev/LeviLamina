#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/world/level/block/components/ConnectionID.h"
#endif

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Block;
#endif
// clang-format on

struct BlockConnectionRuleComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mConnectionsFromMask;
    ::ll::UntypedStorage<1, 1> mEnabledDirectionsMask;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static bool canConnectToFace(::Block const& block, uchar face, ::std::optional<::ConnectionID> connection);
#endif
    // NOLINTEND
};

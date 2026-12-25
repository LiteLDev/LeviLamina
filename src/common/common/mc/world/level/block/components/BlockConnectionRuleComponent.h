#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/container/EnumSet.h"
#include "mc/legacy/facing/Name.h"
#include "mc/world/level/block/components/ConnectionID.h"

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
    ::Bedrock::EnumSet<::ConnectionID, (::ConnectionID)5> mConnectionsFromMask;
    ::Bedrock::EnumSet<::Facing::Name, (::Facing::Name)6> mEnabledDirectionsMask;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static bool canConnectToFace(::Block const& block, uchar face, ::std::optional<::ConnectionID> connection);
#endif
    // NOLINTEND
};

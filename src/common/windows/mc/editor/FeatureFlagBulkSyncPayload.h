#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"
#include "mc/server/editor/selection/INetworkPayload.h"

// auto generated forward declare list
// clang-format off
namespace Editor { struct FeatureFlagEntry; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Network {

class FeatureFlagBulkSyncPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::FeatureFlagBulkSyncPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnkc1abde;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~FeatureFlagBulkSyncPayload() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FeatureFlagBulkSyncPayload() = default;

    explicit FeatureFlagBulkSyncPayload(::std::vector<::Editor::FeatureFlagEntry> const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FeatureFlagBulkSyncPayload& operator=(FeatureFlagBulkSyncPayload const&);
    FeatureFlagBulkSyncPayload(FeatureFlagBulkSyncPayload const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Editor::Network

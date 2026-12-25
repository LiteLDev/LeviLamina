#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/FeatureFlagCategory.h"
#include "mc/editor/network/NetworkPayload.h"
#include "mc/server/editor/selection/INetworkPayload.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Network {

class FeatureFlagChangedPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::FeatureFlagChangedPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk409d3a;
    ::ll::UntypedStorage<1, 1>  mUnkffc2e6;
    ::ll::UntypedStorage<4, 4>  mUnk3cf928;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~FeatureFlagChangedPayload() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI FeatureFlagChangedPayload(::std::string const& name, bool value, ::Editor::FeatureFlagCategory category);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FeatureFlagChangedPayload() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FeatureFlagChangedPayload& operator=(FeatureFlagChangedPayload const&);
    FeatureFlagChangedPayload(FeatureFlagChangedPayload const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string const& name, bool value, ::Editor::FeatureFlagCategory category);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Editor::Network

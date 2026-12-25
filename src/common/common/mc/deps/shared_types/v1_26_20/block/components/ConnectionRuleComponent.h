#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/container/EnumSet.h"
#include "mc/deps/shared_types/v1_26_20/block/ConnectionID.h"
#include "mc/deps/shared_types/v1_26_20/block/ConnectionType.h"
#include "mc/deps/shared_types/v1_26_20/block/Direction.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_20::BlockDefinition {

struct ConnectionRuleComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_26_20::ConnectionType           mConnectionsFrom;
    ::std::vector<::SharedTypes::v1_26_20::Direction> mEnabledDirections;
    ::Bedrock::EnumSet<::SharedTypes::v1_26_20::ConnectionID, (::SharedTypes::v1_26_20::ConnectionID)4>
        mConnectionsFromMask;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~ConnectionRuleComponent();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& AcceptConnectionsFromId();

    MCNAPI static ::std::string_view const& EnabledDirectionsId();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::std::string_view const& NameId();

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& VanillaConnectionsFromId();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_20::BlockDefinition

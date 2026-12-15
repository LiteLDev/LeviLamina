#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_26_20/block/Connection.h"
#include "mc/deps/shared_types/v1_26_20/block/MultiBlock.h"
#include "mc/deps/shared_types/v1_26_20/block/PlacementDirection.h"
#include "mc/deps/shared_types/v1_26_20/block/PlacementPosition.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_20::BlockDefinition {

struct Traits {
public:
    // Traits inner types define
    using TraitVariant = ::std::variant<
        ::SharedTypes::v1_26_20::BlockDefinition::Connection,
        ::SharedTypes::v1_26_20::BlockDefinition::MultiBlock,
        ::SharedTypes::v1_26_20::BlockDefinition::PlacementDirection,
        ::SharedTypes::v1_26_20::BlockDefinition::PlacementPosition>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::SharedTypes::v1_26_20::BlockDefinition::Connection>         mConnection;
    ::std::optional<::SharedTypes::v1_26_20::BlockDefinition::MultiBlock>         mMultiBlock;
    ::std::optional<::SharedTypes::v1_26_20::BlockDefinition::PlacementDirection> mPlacementDirection;
    ::std::optional<::SharedTypes::v1_26_20::BlockDefinition::PlacementPosition>  mPlacementPosition;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) ~Traits();

    MCNAPI bool operator==(::SharedTypes::v1_26_20::BlockDefinition::Traits const&) const;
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
    MCNAPI static ::std::string_view const& CONNECTION_ID();

    MCNAPI static ::std::string_view const& MULTI_BLOCK_ID();

    MCNAPI static ::std::string_view const& PLACEMENT_DIRECTION_ID();

    MCNAPI static ::std::string_view const& PLACEMENT_POSITION_ID();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_20::BlockDefinition

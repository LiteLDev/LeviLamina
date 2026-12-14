#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/beta/atomic_client_entity/CompanionVisibilityBoundaryDefinition.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

namespace SharedTypes::Beta::AtomicClientEntity {

struct CompanionBlockClippingComponentDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::Beta::AtomicClientEntity::CompanionVisibilityBoundaryDefinition mRevealBoundary;
    ::SharedTypes::Beta::AtomicClientEntity::CompanionVisibilityBoundaryDefinition mHideBoundary;
    float                                                                          mMinHiddenSeconds;
    float                                                                          mMinVisibleSeconds;
    float                                                                          mHideDelaySeconds;
    float                                                                          mHideTransitionSeconds;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& HIDE_BOUNDARY();

    MCNAPI static ::std::string_view const& HIDE_DELAY_SECONDS();

    MCNAPI static ::std::string_view const& HIDE_TRANSITION_SECONDS();

    MCNAPI static ::std::string_view const& MIN_HIDDEN_SECONDS();

    MCNAPI static ::std::string_view const& MIN_VISIBLE_SECONDS();

    MCNAPI static ::std::string_view const& NAME();

    MCNAPI static ::std::string_view const& REVEAL_BOUNDARY();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::Beta::AtomicClientEntity

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/BlockDescriptor.h"
#include "mc/deps/shared_types/util/Reference.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_20_50 {

struct EntityPlacerItemComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::Reference<(::SharedTypes::AssetType)1> mEntity;
    ::std::vector<::SharedTypes::Legacy::BlockDescriptor> mDispenseOn;
    ::std::vector<::SharedTypes::Legacy::BlockDescriptor> mUseOn;
    // NOLINTEND

public:
    EntityPlacerItemComponent() = default;

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCAPI EntityPlacerItemComponent(::SharedTypes::v1_20_50::EntityPlacerItemComponent const&);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~EntityPlacerItemComponent();

    LL_PLATVAL_CA(MCAPI, MCNAPI)::SharedTypes::v1_20_50::EntityPlacerItemComponent&
    operator=(::SharedTypes::v1_20_50::EntityPlacerItemComponent&&);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool operator==(::SharedTypes::v1_20_50::EntityPlacerItemComponent const&) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    EntityPlacerItemComponent& operator=(EntityPlacerItemComponent const&) = default;
#endif

#if defined(LL_PLAT_A)
    EntityPlacerItemComponent& operator=(EntityPlacerItemComponent const&) = default;
    EntityPlacerItemComponent()                                            = default;
    EntityPlacerItemComponent(EntityPlacerItemComponent const&)            = default;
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
    MCAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCAPI void* $constructor(::SharedTypes::v1_20_50::EntityPlacerItemComponent const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_20_50

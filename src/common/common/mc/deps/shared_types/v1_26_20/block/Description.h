#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_26_20/block/BlockMenuCategory.h"
#include "mc/deps/shared_types/v1_26_20/block/States.h"
#include "mc/deps/shared_types/v1_26_20/block/Traits.h"
#include "mc/deps/shared_types/v1_26_20/block/VanillaBlockData.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_20::BlockDefinition {

struct Description {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                                               mIdentifier;
    ::SharedTypes::v1_26_20::BlockDefinition::BlockMenuCategory                 mMenuCategory;
    ::SharedTypes::v1_26_20::BlockDefinition::States                            mStates;
    ::SharedTypes::v1_26_20::BlockDefinition::Traits                            mTraits;
    ::std::optional<::SharedTypes::v1_26_20::BlockDefinition::VanillaBlockData> mVanillaBlockData;
    // NOLINTEND

public:
    Description() = default;

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Description(::SharedTypes::v1_26_20::BlockDefinition::Description const&);

#if !defined(LL_PLAT_A)
    MCNAPI Description(::SharedTypes::v1_26_20::BlockDefinition::Description&&);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~Description();

    MCNAPI ::SharedTypes::v1_26_20::BlockDefinition::Description&
    operator=(::SharedTypes::v1_26_20::BlockDefinition::Description const&);

    MCNAPI ::SharedTypes::v1_26_20::BlockDefinition::Description&
    operator=(::SharedTypes::v1_26_20::BlockDefinition::Description&&);

    MCNAPI bool operator==(::SharedTypes::v1_26_20::BlockDefinition::Description const&) const;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v1_26_20::BlockDefinition::Description const&);

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_26_20::BlockDefinition::Description&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_20::BlockDefinition

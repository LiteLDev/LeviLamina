#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/BlockDescriptor.h"
#include "mc/deps/shared_types/util/Reference.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::v1_21_40 { struct PlanterItemComponent; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_0 {

struct PlanterItemComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::Reference<(::SharedTypes::AssetType)0> mBlock;
    ::std::vector<::SharedTypes::Legacy::BlockDescriptor> mUseOn;
    bool                                                  mReplaceBlockItem;
    bool                                                  mAlignedPlacement;
    // NOLINTEND

public:
    PlanterItemComponent() : mReplaceBlockItem(false), mAlignedPlacement(false) {}

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCAPI PlanterItemComponent(::SharedTypes::v1_26_0::PlanterItemComponent const&);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~PlanterItemComponent();

#if !defined(LL_PLAT_A)
    MCAPI ::SharedTypes::v1_26_0::PlanterItemComponent& operator=(::SharedTypes::v1_26_0::PlanterItemComponent&&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::SharedTypes::v1_26_0::PlanterItemComponent const&) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PlanterItemComponent& operator=(PlanterItemComponent const&) = default;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);

    MCNAPI static void upgrade(
        ::std::optional<::SharedTypes::v1_21_40::PlanterItemComponent>& oldDefinition,
        ::std::optional<::SharedTypes::v1_26_0::PlanterItemComponent>&  newDefinition
    );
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
    MCAPI void* $constructor(::SharedTypes::v1_26_0::PlanterItemComponent const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_0

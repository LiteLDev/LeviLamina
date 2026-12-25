#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/BlockDescriptor.h"
#include "mc/deps/shared_types/util/Reference.h"

namespace SharedTypes::v1_20_50 {

struct PlanterItemComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::Reference<(::SharedTypes::AssetType)0> mBlock;
    ::std::vector<::SharedTypes::Legacy::BlockDescriptor> mUseOn;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~PlanterItemComponent();

#if !defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::v1_20_50::PlanterItemComponent& operator=(::SharedTypes::v1_20_50::PlanterItemComponent&&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::SharedTypes::v1_20_50::PlanterItemComponent const&) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PlanterItemComponent& operator=(PlanterItemComponent const&);
    PlanterItemComponent();
    PlanterItemComponent(PlanterItemComponent const&);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_20_50

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/components/DurabilityThreshold.h"
#include "mc/world/item/components/ItemComponent.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class HashedString;
#endif
namespace SharedTypes::v1_26_50 { struct DurabilitySensorItemComponent; }
// clang-format on

class DurabilitySensorItemComponent : public ::ItemComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::DurabilityThreshold> mDurabilityThresholds;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DurabilitySensorItemComponent() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit DurabilitySensorItemComponent(::std::vector<::DurabilityThreshold> const& durabilityThresholds);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI explicit DurabilitySensorItemComponent(::SharedTypes::v1_26_50::DurabilitySensorItemComponent data);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DurabilitySensorItemComponent() = default;

#if !defined(LL_PLAT_A)
    explicit DurabilitySensorItemComponent(::std::vector<::DurabilityThreshold> const& durabilityThresholds);
#endif

#if defined(LL_PLAT_A)
    explicit DurabilitySensorItemComponent(::SharedTypes::v1_26_50::DurabilitySensorItemComponent data);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::HashedString const& getIdentifier();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::vector<::DurabilityThreshold> const& durabilityThresholds);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_26_50::DurabilitySensorItemComponent data);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

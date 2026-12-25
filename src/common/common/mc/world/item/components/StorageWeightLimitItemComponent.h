#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/components/NetworkedItemComponent.h"
#include "mc/world/level/storage/AllExperiments.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_C)
class HashedString;
#endif
class SemVersion;
namespace SharedTypes::v1_21_60 { struct StorageWeightLimitItemComponent; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

class StorageWeightLimitItemComponent : public ::NetworkedItemComponent<::StorageWeightLimitItemComponent> {
public:
    // member variables
    // NOLINTBEGIN
    int mWeightLimit;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~StorageWeightLimitItemComponent() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit StorageWeightLimitItemComponent(
        ::SharedTypes::v1_21_60::StorageWeightLimitItemComponent const& component
    );

    MCNAPI int getWeightLimit() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StorageWeightLimitItemComponent() = default;

#if !defined(LL_PLAT_A)
    explicit StorageWeightLimitItemComponent(::SharedTypes::v1_21_60::StorageWeightLimitItemComponent const& component);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(
        ::cereal::ReflectionCtx&               ctx,
        ::std::vector<::AllExperiments> const& requiredToggles,
        ::std::optional<::SemVersion>          releasedMinFormatVersion
    );

#if !defined(LL_PLAT_C)
    MCNAPI static ::HashedString const& getIdentifier();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_21_60::StorageWeightLimitItemComponent const& component);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

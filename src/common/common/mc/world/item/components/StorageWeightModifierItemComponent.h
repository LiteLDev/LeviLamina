#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/components/NetworkedItemComponent.h"
#include "mc/world/level/storage/AllExperiments.h"

// auto generated forward declare list
// clang-format off
class HashedString;
class SemVersion;
namespace SharedTypes::v1_21_60 { struct StorageWeightModifierItemComponent; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

class StorageWeightModifierItemComponent : public ::NetworkedItemComponent<::StorageWeightModifierItemComponent> {
public:
    // member variables
    // NOLINTBEGIN
    int mWeightInStorageItem;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~StorageWeightModifierItemComponent() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit StorageWeightModifierItemComponent(
        ::SharedTypes::v1_21_60::StorageWeightModifierItemComponent const& component
    );

    MCNAPI int getWeightInStorageItem() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StorageWeightModifierItemComponent() = default;

#if !defined(LL_PLAT_A)
    explicit StorageWeightModifierItemComponent(
        ::SharedTypes::v1_21_60::StorageWeightModifierItemComponent const& component
    );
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

    MCNAPI static ::HashedString const& getIdentifier();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_21_60::StorageWeightModifierItemComponent const& component);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

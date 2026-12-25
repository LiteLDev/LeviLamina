#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/components/NetworkedItemComponent.h"
#if defined(LL_PLAT_A)
#include "mc/world/level/storage/AllExperiments.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class HashedString;
#endif
#if defined(LL_PLAT_A)
class SemVersion;
#endif
namespace SharedTypes::v1_21_30 { struct BundleInteractionItemComponent; }
#if defined(LL_PLAT_A)
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

class BundleInteractionItemComponent : public ::NetworkedItemComponent<::BundleInteractionItemComponent> {
public:
    // member variables
    // NOLINTBEGIN
    int mNumViewableSlots;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BundleInteractionItemComponent() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit BundleInteractionItemComponent(
        ::SharedTypes::v1_21_30::BundleInteractionItemComponent const& component
    );

    MCNAPI int getNumViewableSlots() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BundleInteractionItemComponent() = default;

#if !defined(LL_PLAT_A)
    explicit BundleInteractionItemComponent(::SharedTypes::v1_21_30::BundleInteractionItemComponent const& component);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void bindType(
        ::cereal::ReflectionCtx&               ctx,
        ::std::vector<::AllExperiments> const& requiredToggles,
        ::std::optional<::SemVersion>          releasedMinFormatVersion
    );
#endif

#if !defined(LL_PLAT_S)
    MCNAPI static ::HashedString const& getIdentifier();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_21_30::BundleInteractionItemComponent const& component);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

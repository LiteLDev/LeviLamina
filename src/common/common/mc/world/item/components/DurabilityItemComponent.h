#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/shared_types/IntRange.h"
#include "mc/world/item/components/NetworkedItemComponent.h"
#if !defined(LL_PLAT_A)
#include "mc/world/level/storage/AllExperiments.h"
#endif

// auto generated forward declare list
// clang-format off
class HashedString;
#if !defined(LL_PLAT_A)
class SemVersion;
#endif
namespace SharedTypes::v1_20_50 { struct DurabilityItemComponent; }
#if !defined(LL_PLAT_A)
namespace cereal { struct ReflectionCtx; }
#endif
#if defined(LL_PLAT_A)
struct IntRange;
#endif
// clang-format on

class DurabilityItemComponent : public ::NetworkedItemComponent<::DurabilityItemComponent> {
public:
    // member variables
    // NOLINTBEGIN
    int                     mMaxDamage;
    ::SharedTypes::IntRange mDamageChance;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DurabilityItemComponent() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit DurabilityItemComponent(int maxDamage);

    MCNAPI ::IntRange getDamageChanceRange() const;

    MCNAPI int getMaxDamage() const;

    MCNAPI void setMaxDamage(int maxDamage);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DurabilityItemComponent() = default;

#if !defined(LL_PLAT_A)
    explicit DurabilityItemComponent(int maxDamage);
#endif

    explicit DurabilityItemComponent(::SharedTypes::v1_20_50::DurabilityItemComponent);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void bindType(
        ::cereal::ReflectionCtx&               ctx,
        ::std::vector<::AllExperiments> const& requiredToggles,
        ::std::optional<::SemVersion>          releasedMinFormatVersion
    );
#endif

    MCNAPI static ::HashedString const& getIdentifier();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(int maxDamage);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

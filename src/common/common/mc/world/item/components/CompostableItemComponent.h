#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/components/NetworkedItemComponent.h"
#if !defined(LL_PLAT_A)
#include "mc/world/level/storage/AllExperiments.h"
#endif

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class HashedString;
#endif
#if !defined(LL_PLAT_A)
class SemVersion;
#endif
namespace SharedTypes::v1_21_50 { struct CompostableItemComponent; }
#if !defined(LL_PLAT_A)
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

class CompostableItemComponent : public ::NetworkedItemComponent<::CompostableItemComponent> {
public:
    // member variables
    // NOLINTBEGIN
    schar mCompostingChance;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CompostableItemComponent() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CompostableItemComponent() = default;

    explicit CompostableItemComponent(::SharedTypes::v1_21_50::CompostableItemComponent);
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

#if defined(LL_PLAT_A)
    MCNAPI static ::HashedString const& getIdentifier();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

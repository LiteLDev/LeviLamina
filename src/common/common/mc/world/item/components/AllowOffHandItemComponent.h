#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/components/NetworkedItemComponent.h"
#if defined(LL_PLAT_A)
#include "mc/world/level/storage/AllExperiments.h"
#endif

// auto generated forward declare list
// clang-format off
class ComponentItem;
#if defined(LL_PLAT_A)
class HashedString;
class SemVersion;
#endif
namespace SharedTypes::Beta { struct AllowOffHandItemComponent; }
namespace SharedTypes::v1_20_50 { struct AllowOffHandItemComponent; }
#if defined(LL_PLAT_A)
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

class AllowOffHandItemComponent : public ::NetworkedItemComponent<::AllowOffHandItemComponent> {
public:
    // member variables
    // NOLINTBEGIN
    bool mAllowOffHand;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void _initializeComponent(::ComponentItem& owner) /*override*/;

    virtual ~AllowOffHandItemComponent() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit AllowOffHandItemComponent(::SharedTypes::Beta::AllowOffHandItemComponent component);

    MCNAPI explicit AllowOffHandItemComponent(::SharedTypes::v1_20_50::AllowOffHandItemComponent component);

    MCNAPI bool getAllowOffHand() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AllowOffHandItemComponent() = default;

#if !defined(LL_PLAT_A)
    explicit AllowOffHandItemComponent(::SharedTypes::Beta::AllowOffHandItemComponent component);

    explicit AllowOffHandItemComponent(::SharedTypes::v1_20_50::AllowOffHandItemComponent component);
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

    MCNAPI static ::HashedString const& getIdentifier();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::Beta::AllowOffHandItemComponent component);

    MCNAPI void* $constructor(::SharedTypes::v1_20_50::AllowOffHandItemComponent component);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $_initializeComponent(::ComponentItem& owner);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

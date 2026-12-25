#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/entity/components/KineticDamageSettings.h"
#include "mc/world/item/components/NetworkedItemComponent.h"
#include "mc/world/level/storage/AllExperiments.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class HashedString;
#endif
class SemVersion;
namespace SharedTypes::v1_21_90 { struct KineticWeaponItemComponent; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

class KineticWeaponItemComponent : public ::NetworkedItemComponent<::KineticWeaponItemComponent> {
public:
    // member variables
    // NOLINTBEGIN
    ::KineticDamageSettings mSettings;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~KineticWeaponItemComponent() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI KineticWeaponItemComponent();

    MCNAPI explicit KineticWeaponItemComponent(::SharedTypes::v1_21_90::KineticWeaponItemComponent const& data);

    MCNAPI ::KineticDamageSettings const& getSettings() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    KineticWeaponItemComponent() = default;

    explicit KineticWeaponItemComponent(::SharedTypes::v1_21_90::KineticWeaponItemComponent const& data);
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

#if defined(LL_PLAT_A)
    MCNAPI static ::HashedString const& getIdentifier();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::SharedTypes::v1_21_90::KineticWeaponItemComponent const& data);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

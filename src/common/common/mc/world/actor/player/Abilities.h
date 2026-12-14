#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/server/commands/PlayerPermissionLevel.h"
#include "mc/world/actor/player/AbilitiesIndex.h"
#include "mc/world/actor/player/Ability.h"

// auto generated forward declare list
// clang-format off
class CompoundTag;
// clang-format on

class Abilities {
public:
    // member variables
    // NOLINTBEGIN
    ::std::array<::Ability, 20> mAbilities;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit Abilities(bool setToDefaults);

    MCNAPI Abilities(::Abilities const& rhs);

    MCNAPI void addSaveData(::CompoundTag& parentTag) const;

#if !defined(LL_PLAT_A)
    MCNAPI void forEachAbility(
        ::std::function<void(::Ability const&, char const*)> const& callback,
        ::Ability::Options                                          requiredOptions
    ) const;
#endif

    MCNAPI void forEachAbility(
        ::std::function<void(::Ability const&, ::AbilitiesIndex)> const& callback,
        ::Ability::Options                                               requiredOptions
    ) const;

    MCNAPI void forEachAbility(
        ::std::function<void(::Ability&, ::AbilitiesIndex)> const& callback,
        ::Ability::Options                                         requiredOptions
    );

#if defined(LL_PLAT_A)
    MCNAPI bool getBool(::AbilitiesIndex ability) const;

    MCNAPI float getFloat(::AbilitiesIndex ability) const;

    MCNAPI bool isAnyAbilitySet() const;
#endif

    MCNAPI bool loadSaveData(::CompoundTag const& parentTag);

#if defined(LL_PLAT_A)
    MCNAPI ::Abilities& operator=(::Abilities const& rhs);

    MCNAPI void setAbility(::AbilitiesIndex ability, bool value);

    MCNAPI void setAbilityDiff(::AbilitiesIndex ability, bool value, bool& diff);
#endif

    MCNAPI void setFromPermissions(::PlayerPermissionLevel permissions);

#if defined(LL_PLAT_A)
    MCNAPI void unSet();

    MCNAPI void unSet(::AbilitiesIndex val);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::Abilities& operator=(::Abilities const& rhs) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Abilities();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::array<::Ability const, 20> _initDefaultAbilities();

#if defined(LL_PLAT_A)
    MCNAPI static char const* getAbilityName(::AbilitiesIndex abilityIndex);

    MCNAPI static ::Ability const& getDefault(::AbilitiesIndex abilityIndex);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI static ::std::optional<::std::string> getDiff(::Abilities const& lhs, ::Abilities const& rhs);
#endif

    MCNAPI static ::AbilitiesIndex nameToAbilityIndex(::std::string const& name);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static ::std::string const& DIFF_ABILITIY_AT();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::Ability& INVALID_ABILITY();

    MCNAPI static ::std::string const& SERIALIZATION_TAG();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(bool setToDefaults);

    MCNAPI void* $constructor(::Abilities const& rhs);
    // NOLINTEND
};

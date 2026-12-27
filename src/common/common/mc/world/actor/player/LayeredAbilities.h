#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/world/actor/player/AbilitiesLayer.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/server/commands/CommandPermissionLevel.h"
#endif
#include "mc/server/commands/PlayerPermissionLevel.h"
#include "mc/world/actor/player/Abilities.h"
#include "mc/world/actor/player/AbilitiesIndex.h"
#include "mc/world/actor/player/AbilitiesLayer.h"
#include "mc/world/actor/player/Ability.h"
#include "mc/world/actor/player/PermissionsHandler.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class CompoundTag;
#endif
// clang-format on

class LayeredAbilities {
#ifndef LL_PLAT_A
public:
    LLNDAPI Ability& getAbility(::AbilitiesIndex val);
    LLNDAPI Ability& getAbility(::AbilitiesLayer layer, ::AbilitiesIndex val);
    LLAPI bool       setAbility(::AbilitiesIndex val, float value);
    LLAPI bool       setAbility(::AbilitiesIndex val, bool value);
    // LLAPI void       setPlayerPermissions(::PlayerPermissionLevel permissions);
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::PermissionsHandler         mPermissions;
    ::std::array<::Abilities, 6> mLayers;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) LayeredAbilities();

#if !defined(LL_PLAT_C)
    MCNAPI LayeredAbilities(::LayeredAbilities const& other);
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI) ~LayeredAbilities();

#if !defined(LL_PLAT_S)
    MCNAPI void addSaveData(::CompoundTag& parentTag) const;

    MCNAPI void forEachAbility(
        ::std::function<void(::Ability const&, char const*)> const& callback,
        ::Ability::Options                                          requiredOptions
    ) const;
#endif

    MCNAPI void forEachAbility(
        ::std::function<void(::Ability const&, ::AbilitiesIndex)> const& callback,
        ::Ability::Options                                               requiredOptions
    ) const;

    MCNAPI void forEachLayer(::std::function<void(::AbilitiesLayer, ::Abilities const&)> const& callback) const;

#if !defined(LL_PLAT_S)
    MCNAPI void forEachLayer(::std::function<void(::AbilitiesLayer, ::Abilities&)> const& callback);
#endif

    LL_PLATVAL_CA(MCNAPI, MCAPI)::Ability const& getAbility(::AbilitiesIndex val) const;

#if defined(LL_PLAT_A)
    MCAPI ::Ability& getAbility(::AbilitiesLayer layer, ::AbilitiesIndex val);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool getBool(::AbilitiesIndex val) const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::pair<bool, ::AbilitiesLayer> getBoolWithLayer(::AbilitiesIndex val) const;

    MCNAPI ::CommandPermissionLevel getCommandPermissions() const;

    MCNAPI float getFloat(::AbilitiesIndex val) const;

    MCNAPI ::std::pair<float, ::AbilitiesLayer> getFloatWithLayer(::AbilitiesIndex val) const;

    MCNAPI ::Abilities& getLayer(::AbilitiesLayer layer);

    MCNAPI ::Abilities const& getLayer(::AbilitiesLayer layer) const;

    MCNAPI ::PlayerPermissionLevel getPlayerPermissions() const;

    MCNAPI bool isOperator() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool loadSaveData(::CompoundTag const& parentTag);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void onSwitchToCustom();

    MCNAPI bool operator!=(::LayeredAbilities const& rhs) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::LayeredAbilities& operator=(::LayeredAbilities const& rhs);

#if defined(LL_PLAT_A)
    MCAPI void setAbility(::AbilitiesIndex val, bool value);

    MCNAPI void setAbility(::AbilitiesIndex val, float value);

    MCNAPI void setCommandPermissions(::CommandPermissionLevel permissions);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setPlayerPermissions(::PlayerPermissionLevel permissions);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    LayeredAbilities(::LayeredAbilities const& other) = default;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static ::std::optional<::std::string> getDiff(::LayeredAbilities const& lhs, ::LayeredAbilities const& rhs);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static ::std::string const& DIFF_LAYER_AT();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor();

#if !defined(LL_PLAT_C)
    MCNAPI void* $constructor(::LayeredAbilities const& other);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCFOLD) void $destructor();
    // NOLINTEND
};

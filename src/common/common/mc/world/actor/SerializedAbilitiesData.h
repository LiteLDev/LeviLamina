#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorUniqueID.h"
#include "mc/server/commands/CommandPermissionLevel.h"
#include "mc/server/commands/PlayerPermissionLevel.h"

// auto generated forward declare list
// clang-format off
class LayeredAbilities;
// clang-format on

struct SerializedAbilitiesData {
public:
    // SerializedAbilitiesData inner types declare
    // clang-format off
    struct SerializedLayer;
    // clang-format on

    // SerializedAbilitiesData inner types define
    enum class SerializedAbilitiesLayer : ushort {
        CustomCache   = 0,
        Base          = 1,
        Spectator     = 2,
        Commands      = 3,
        Editor        = 4,
        LoadingScreen = 5,
    };

    struct SerializedLayer {
    public:
        // member variables
        // NOLINTBEGIN
        ::SerializedAbilitiesData::SerializedAbilitiesLayer mSerializedLayer;
        uint                                                mAbilitiesSet;
        uint                                                mAbilityValues;
        float                                               mFlySpeed;
        float                                               mVerticalFlySpeed;
        float                                               mWalkSpeed;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ActorUniqueID                                           mTargetPlayer;
    ::CommandPermissionLevel                                  mCommandPermissions;
    ::PlayerPermissionLevel                                   mPlayerPermissions;
    ::std::vector<::SerializedAbilitiesData::SerializedLayer> mLayers;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI SerializedAbilitiesData();
#endif

#if !defined(LL_PLAT_A)
    MCAPI SerializedAbilitiesData(::ActorUniqueID targetPlayer, ::LayeredAbilities const& layeredAbilities);
#endif

#if defined(LL_PLAT_A)
    MCNAPI SerializedAbilitiesData(::ActorUniqueID const targetPlayer, ::LayeredAbilities const& layeredAbilities);
#endif

#if !defined(LL_PLAT_A)
    MCAPI ~SerializedAbilitiesData();
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) void fillIn(::LayeredAbilities& layeredAbilities) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::ActorUniqueID getTargetPlayer() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SerializedAbilitiesData() = default;
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::array<::SerializedAbilitiesData::SerializedAbilitiesLayer, 6> const& ABILITIES_LAYER_MAP();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

#if !defined(LL_PLAT_A)
    MCAPI void* $constructor(::ActorUniqueID targetPlayer, ::LayeredAbilities const& layeredAbilities);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ActorUniqueID const targetPlayer, ::LayeredAbilities const& layeredAbilities);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCFOLD void $destructor();
#endif
    // NOLINTEND
};

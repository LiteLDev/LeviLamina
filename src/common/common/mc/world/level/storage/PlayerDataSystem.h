#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class CompoundTag;
class LevelStorage;
#if defined(LL_PLAT_A)
class Player;
#endif
struct PlayerStorageIds;
// clang-format on

namespace PlayerDataSystem {

// functions
// NOLINTBEGIN
LL_PLATVAL_CA(MCAPI, MCNAPI)
void forEachIdByPrecedence(
    ::PlayerStorageIds const&                                         ids,
    ::std::function<bool(::std::string const&, ::std::string const&)> callback
);

MCNAPI ::std::string getServerId(::LevelStorage& storage, ::PlayerStorageIds const& saveIds, bool isEditorPlayer);

MCNAPI ::std::unique_ptr<::CompoundTag>
legacyLoadPlayer(::LevelStorage& storage, ::std::string const& clientUniqueName);

LL_PLATVAL_CA(MCAPI, MCNAPI)::std::unique_ptr<::CompoundTag> loadPlayerDataFromTag(
    ::LevelStorage&    storage,
    ::std::string_view saveTag,
    bool               isEditorPlayer
);

LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string playerKey(::std::string_view uniqueName);

#if !defined(LL_PLAT_A)
MCNAPI ::std::string resolvePlayerKey(::std::string_view uniqueName, bool isEditorPlayer);
#endif

#if !defined(LL_PLAT_S)
LL_PLATVAL_CA(
    MCAPI,
    MCNAPI
)::std::string serverKey(::LevelStorage& storage, ::std::string_view uniqueName, bool isEditorPlayer);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::unique_ptr<::CompoundTag> loadLocalPlayerData(::LevelStorage& storage, bool isEditorPlayer);

MCNAPI ::std::unique_ptr<::CompoundTag>
loadPlayerData(::LevelStorage& storage, ::PlayerStorageIds const& playerIds, bool isHostingPlayer, bool isEditorPlayer);

MCNAPI ::std::string serverKey(::LevelStorage& storage, ::Player const& p);
#endif
// NOLINTEND

} // namespace PlayerDataSystem

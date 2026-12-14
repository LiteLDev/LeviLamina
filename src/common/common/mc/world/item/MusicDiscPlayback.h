#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ItemStackBase;
class Level;
#if defined(LL_PLAT_A)
class ServerSoundDefinitionRegistry;
#endif
struct MusicDiscPlaybackInfo;
// clang-format on

namespace MusicDiscPlayback {

// functions
// NOLINTBEGIN
LL_PLATVAL_CA(MCAPI, MCNAPI) bool canInsert(::ItemStackBase const& stack);

LL_PLATVAL_CA(MCAPI, MCNAPI)::std::optional<::MusicDiscPlaybackInfo> resolve(
    ::ItemStackBase const& stack,
    ::Level&               level
);

#if defined(LL_PLAT_A)
MCNAPI ::std::optional<::MusicDiscPlaybackInfo> resolveServerDefinition(
    ::ItemStackBase const&                 stack,
    ::ServerSoundDefinitionRegistry const& registry,
    ::std::string const&                   locale
);
#endif
// NOLINTEND

} // namespace MusicDiscPlayback

#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/legacy/ActorUniqueID.h"

struct PlayerScoreboardId {
public:
    // member variables
    // NOLINTBEGIN
    int64 mActorUniqueId;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PlayerScoreboardId();

    MCNAPI explicit PlayerScoreboardId(int64 actorUniqueId);

    MCNAPI bool operator!=(::PlayerScoreboardId const& other) const;

    MCNAPI bool operator==(::PlayerScoreboardId const& other) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PlayerScoreboardId() = default;

    explicit PlayerScoreboardId(int64 actorUniqueId) : mActorUniqueId(actorUniqueId) {}
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::PlayerScoreboardId const& INVALID();
    // NOLINTEND

public:
#if !defined(LL_PLAT_A)
    bool operator==(PlayerScoreboardId const& rhs) const { return mActorUniqueId == rhs.mActorUniqueId; }
#endif

    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(int64 actorUniqueId);
#endif
    // NOLINTEND
};

namespace std {
template <>
struct hash<PlayerScoreboardId> {
    size_t operator()(PlayerScoreboardId const& d) const noexcept {
        return hash<ActorUniqueID>()(ActorUniqueID{d.mActorUniqueId});
    }
};
} // namespace std

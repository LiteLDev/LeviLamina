#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorUniqueID.h"
#include "mc/world/scores/PlayerScoreboardId.h"
#include "mc/world/scores/ScoreboardId.h"

class IdentityDefinition {
public:
    // IdentityDefinition inner types define
    enum class Type : uchar {
        Invalid    = 0,
        Player     = 1,
        Entity     = 2,
        FakePlayer = 3,
    };

    using PlayerNameResolver = ::std::function<::std::string const&(::ActorUniqueID)>;

public:
    // member variables
    // NOLINTBEGIN
    ::ScoreboardId             mScoreboardId;
    bool                       mIsHiddenFakePlayer;
    ::PlayerScoreboardId       mPlayerId;
    ::ActorUniqueID            mEntityId;
    ::std::string              mPlayerName;
    ::IdentityDefinition::Type mIdentityType;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI IdentityDefinition(::IdentityDefinition const& o);

#if defined(LL_PLAT_A)
    MCNAPI IdentityDefinition(::IdentityDefinition&& o);

    MCNAPI ::ActorUniqueID const& getEntityId() const;

    MCNAPI ::std::string const& getFakePlayerName() const;

    MCNAPI ::IdentityDefinition::Type getIdentityType() const;
#endif

    MCNAPI ::std::string const&
    getName(::std::function<::std::string const&(::ActorUniqueID)> const& playerNameResolver) const;

#if defined(LL_PLAT_A)
    MCNAPI ::PlayerScoreboardId const& getPlayerId() const;

    MCNAPI bool isEntityType() const;

    MCNAPI bool isFakeType() const;

    MCNAPI bool isPlayerType() const;

    MCNAPI bool isValid() const;

    MCNAPI ::IdentityDefinition& operator=(::IdentityDefinition const& o);
#endif

    MCNAPI ::IdentityDefinition& operator=(::IdentityDefinition&& o);

#if !defined(LL_PLAT_S)
    MCNAPI ~IdentityDefinition();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    IdentityDefinition() = default;

#if !defined(LL_PLAT_A)
    IdentityDefinition(::IdentityDefinition&& o) = default;
#endif

    IdentityDefinition(::ScoreboardId const&, ::std::string const&);

    IdentityDefinition(::ScoreboardId const&, ::ActorUniqueID const&);

    IdentityDefinition(::ScoreboardId const&, ::PlayerScoreboardId const&);

#if !defined(LL_PLAT_A)
    ::IdentityDefinition& operator=(::IdentityDefinition const& o) = default;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static bool isHiddenFakePlayerNameString(::std::string const& name);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::IdentityDefinition const& Invalid();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::IdentityDefinition const& o);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::IdentityDefinition&& o);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

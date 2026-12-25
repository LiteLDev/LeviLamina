#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Color.h"
#include "mc/deps/core/math/Vec2.h"
#include "mc/world/level/WorldPosition.h"

// auto generated forward declare list
// clang-format off
class Player;
struct ActorUniqueID;
// clang-format on

class Waypoint {
public:
    // member variables
    // NOLINTBEGIN
    ::WorldPosition                mWorldPos;
    ::std::optional<::mce::Color>  mColor;
    ::std::optional<::std::string> mTexturePath;
    ::Vec2                         mIconSize;
    bool                           mIsVisible;
    bool                           mClientPositionAuthority;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Waypoint();

    virtual void setWorldPosition(::WorldPosition const& worldPosition);

    virtual void setColor(::std::optional<::mce::Color> const& color);

    virtual void setIsVisible(bool isVisible);

    virtual void setClientPositionAuthority(bool clientPositionAuthority);

    virtual void setTexturePath(::std::optional<::std::string> const& texturePath);

    virtual void setIconSize(::Vec2 const& iconSize);

    virtual ::std::optional<::ActorUniqueID> tryGetActorID() const;

    virtual void update(::Player const& viewingPlayer);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI Waypoint(::std::optional<::mce::Color> const& color, ::WorldPosition worldPosition);

    MCNAPI ::std::optional<::mce::Color> const& getColor() const;

    MCNAPI ::Vec2 const& getIconSize() const;

    MCNAPI ::std::optional<::std::string> const& getTexturePath() const;

    MCNAPI ::WorldPosition const& getWorldPosition() const;

    MCNAPI bool isVisible() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Waypoint() = default;
#endif

#if defined(LL_PLAT_A)
    Waypoint();
#endif

#if !defined(LL_PLAT_A)
    Waypoint(::std::optional<::mce::Color> const& color, ::WorldPosition worldPosition);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::optional<::mce::Color> const& color, ::WorldPosition worldPosition);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $setWorldPosition(::WorldPosition const& worldPosition);

    MCNAPI void $setColor(::std::optional<::mce::Color> const& color);

    MCNAPI void $setIsVisible(bool isVisible);

    MCNAPI void $setClientPositionAuthority(bool clientPositionAuthority);

    MCNAPI void $setTexturePath(::std::optional<::std::string> const& texturePath);

    MCNAPI void $setIconSize(::Vec2 const& iconSize);

    MCNAPI ::std::optional<::ActorUniqueID> $tryGetActorID() const;

    MCNAPI void $update(::Player const& viewingPlayer);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

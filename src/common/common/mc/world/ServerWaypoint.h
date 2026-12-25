#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Color.h"
#include "mc/deps/core/math/Vec2.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/world/Waypoint.h"
#include "mc/world/level/WorldPosition.h"

// auto generated forward declare list
// clang-format off
class Player;
// clang-format on

class ServerWaypoint : public ::Waypoint {
public:
    // ServerWaypoint inner types declare
    // clang-format off
    struct Payload;
    struct Texture;
    struct TextureSelector;
    // clang-format on

    // ServerWaypoint inner types define
    enum class UpdateFlags : uint {
        Position                = 1u << 0,
        Visibility              = 1u << 1,
        TexturePath             = 1u << 2,
        IconSize                = 1u << 3,
        Color                   = 1u << 4,
        ClientPositionAuthority = 1u << 5,
        All                     = Position | Visibility | TexturePath | IconSize | Color | ClientPositionAuthority,
    };

    struct Payload {
    public:
        // member variables
        // NOLINTBEGIN
        uint                             mUpdateFlag;
        ::std::optional<bool>            mIsVisible;
        ::std::optional<::WorldPosition> mWorldPosition;
        ::std::optional<::std::string>   mTexturePath;
        ::std::optional<::Vec2>          mIconSize;
        ::std::optional<::mce::Color>    mColor;
        ::std::optional<bool>            mClientPositionAuthority;
        ::std::optional<::ActorUniqueID> mActorID;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCAPI ~Payload();
#endif

        MCNAPI bool operator==(::ServerWaypoint::Payload const&) const;
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCFOLD void $destructor();
#endif
        // NOLINTEND
    };

    struct Texture {
    public:
        // member variables
        // NOLINTBEGIN
        int                  mLowerBound;
        ::std::optional<int> mUpperBound;
        ::std::string        mTexturePath;
        ::Vec2               mIconSize;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ~Texture();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    struct TextureSelector {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::vector<::ServerWaypoint::Texture> mTextures;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~TextureSelector();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    bool                              mIsEnabled;
    ::ServerWaypoint::TextureSelector mTextureSelector;
    uint                              mUpdateFlags;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void setWorldPosition(::WorldPosition const& worldPosition) /*override*/;

    virtual void setColor(::std::optional<::mce::Color> const& color) /*override*/;

    virtual void setIsVisible(bool isVisible) /*override*/;

    virtual void setClientPositionAuthority(bool clientPositionAuthority) /*override*/;

    virtual void setTexturePath(::std::optional<::std::string> const& texturePath) /*override*/;

    virtual void setIconSize(::Vec2 const& iconSize) /*override*/;

    virtual bool isValid() const;

    virtual bool calculateIsVisible(::Player const& viewingPlayer) const;

    virtual void update(::Player const& viewingPlayer) /*override*/;

    virtual ~ServerWaypoint() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ServerWaypoint(
        ::ServerWaypoint::TextureSelector const& textureSelector,
        ::std::optional<::mce::Color> const&     color,
        ::WorldPosition                          worldPosition
    );
#endif

    MCNAPI ::ServerWaypoint::Payload generatePayload(uint updateFlag);

#if defined(LL_PLAT_A)
    MCNAPI void setIsEnabled(bool isEnabled);

    MCNAPI void setTextureSelector(::ServerWaypoint::TextureSelector const& textureSelector);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ServerWaypoint(
        ::ServerWaypoint::TextureSelector const& textureSelector,
        ::std::optional<::mce::Color> const&     color,
        ::WorldPosition                          worldPosition
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ServerWaypoint();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::ServerWaypoint::TextureSelector const& textureSelector,
        ::std::optional<::mce::Color> const&     color,
        ::WorldPosition                          worldPosition
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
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

    MCNAPI bool $isValid() const;

    MCNAPI bool $calculateIsVisible(::Player const& viewingPlayer) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $update(::Player const& viewingPlayer);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

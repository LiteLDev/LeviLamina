#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/world/actor/player/PlayerListEntry.h"

// auto generated inclusion list
#include "mc/deps/core/math/Color.h"
#include "mc/deps/core/platform/BuildPlatform.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/network/packet/PlayerListPacketType.h"
#include "mc/platform/UUID.h"
#include "mc/world/actor/player/SerializedSkinRef.h"

// auto generated forward declare list
// clang-format off
class PlayerListEntry;
// clang-format on

struct PlayerListPacketPayload {
public:
    // PlayerListPacketPayload inner types declare
    // clang-format off
    struct AddEntry;
    struct RemoveEntry;
    // clang-format on

    // PlayerListPacketPayload inner types define
#if !defined(LL_PLAT_A)
    using Entry = ::std::variant<::PlayerListPacketPayload::RemoveEntry, ::PlayerListPacketPayload::AddEntry>;
#endif

    struct AddEntry {
    public:
        // member variables
        // NOLINTBEGIN
        ::PlayerListPacketType mAction;
        ::mce::UUID            mUUID;
        ::ActorUniqueID        mId;
        ::std::string          mName;
        ::std::string          mXUID;
        ::std::string          mPlayFabId;
        ::std::string          mPlatformOnlineId;
        ::BuildPlatform        mBuildPlatform;
        ::SerializedSkinRef    mSkin;
        bool                   mIsTeacher;
        bool                   mIsHost;
        bool                   mIsSubClient;
        ::mce::Color           mColor;
        // NOLINTEND

    public:
        AddEntry() {
            mAction        = PlayerListPacketType::Add;
            mBuildPlatform = BuildPlatform::Unknown;
            mIsTeacher     = false;
            mIsHost        = false;
            mIsSubClient   = false;
        }

        AddEntry(PlayerListEntry const& entry) {
            mAction           = PlayerListPacketType::Add;
            mUUID             = entry.mUUID;
            mId               = entry.mId;
            mName             = entry.mName;
            mXUID             = entry.mXUID;
            mPlatformOnlineId = entry.mPlatformOnlineId;
            mBuildPlatform    = entry.mBuildPlatform;
            mSkin             = entry.mSkin;
            mIsTeacher        = entry.mIsTeacher;
            mIsHost           = entry.mIsHost;
            mIsSubClient      = entry.mIsSubClient;
            mColor            = entry.mColor;
        }

    public:
        // member functions
        // NOLINTBEGIN
        LL_PLATVAL_CA(MCAPI, MCNAPI) AddEntry(::PlayerListPacketPayload::AddEntry const&);

        LL_PLATVAL_CA(MCAPI, MCNAPI) ~AddEntry();

#if !defined(LL_PLAT_A)
        MCNAPI ::PlayerListPacketPayload::AddEntry& operator=(::PlayerListPacketPayload::AddEntry const&);

        MCNAPI ::PlayerListPacketPayload::AddEntry& operator=(::PlayerListPacketPayload::AddEntry&&);
#endif

        MCNAPI bool operator==(::PlayerListPacketPayload::AddEntry const& other) const;

#if !defined(LL_PLAT_S)
        MCNAPI ::PlayerListEntry toPlayerListEntry() const;
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        AddEntry(::PlayerListPacketPayload::AddEntry&&) = default;

#if defined(LL_PLAT_A)
        ::PlayerListPacketPayload::AddEntry& operator=(::PlayerListPacketPayload::AddEntry const&) = default;

        ::PlayerListPacketPayload::AddEntry& operator=(::PlayerListPacketPayload::AddEntry&&) = default;
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor();

        MCNAPI void* $constructor(::PlayerListEntry);
#endif

        LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::PlayerListPacketPayload::AddEntry const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
        // NOLINTEND
    };

    struct RemoveEntry {
    public:
        // member variables
        // NOLINTBEGIN
        ::PlayerListPacketType mAction;
        ::mce::UUID            mUUID;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::variant<::PlayerListPacketPayload::RemoveEntry, ::PlayerListPacketPayload::AddEntry>> mEntries;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PlayerListPacketPayload() = default;

    explicit PlayerListPacketPayload(::mce::UUID const&);
    // NOLINTEND
};

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/UniqueOwnerPointer.h"
#include "mc/platform/brstd/flat_map.h"

// auto generated forward declare list
// clang-format off
class HashedString;
class LevelData;
class LevelEventCoordinator;
class PacketSender;
class TimeMarker;
class WorldClock;
#if defined(LL_PLAT_A)
namespace brstd { template <typename T0, typename T1> class function_ref; }
#endif
struct WorldClockData;
struct WorldClockRegistrationError;
// clang-format on

class WorldClockRegistry {
public:
    // WorldClockRegistry inner types define
    using RegistrationResult =
        ::nonstd::expected<::Bedrock::NotNullNonOwnerPtr<::WorldClock>, ::WorldClockRegistrationError>;

public:
    // member variables
    // NOLINTBEGIN
    ::brstd::flat_map<
        uint64,
        ::Bedrock::UniqueOwnerPointer<::WorldClock>,
        ::std::less<uint64>,
        ::std::vector<uint64>,
        ::std::vector<::Bedrock::UniqueOwnerPointer<::WorldClock>>>
                                                        mClocks;
    ::Bedrock::NonOwnerPointer<::LevelEventCoordinator> mLevelEventCoordinator;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WorldClockRegistry();

    virtual void tick(::PacketSender& packetSender, ::LevelData const& levelData) = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit WorldClockRegistry(::Bedrock::NonOwnerPointer<::LevelEventCoordinator> const eventCoordinator);
#endif

    MCNAPI ::nonstd::expected<::Bedrock::NotNullNonOwnerPtr<::WorldClock>, ::WorldClockRegistrationError>
    _registerClock(::HashedString const& name, ::std::vector<::TimeMarker> const& timeMarkers, bool isVanilla);

    MCNAPI ::Bedrock::NonOwnerPointer<::WorldClock> const _tryGetClock(::HashedString const& name);

#if defined(LL_PLAT_A)
    MCNAPI void forEachClock(::brstd::function_ref<void(::WorldClock const&)> callback) const;
#endif

    MCNAPI int getTime(::HashedString const& clockName) const;

    MCNAPI void setTime(::HashedString const& clockName, int time);

    MCNAPI ::std::vector<::WorldClockData> toData() const;

    MCNAPI ::Bedrock::NonOwnerPointer<::WorldClock const> const tryGetClock(::HashedString const& name) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit WorldClockRegistry(::Bedrock::NonOwnerPointer<::LevelEventCoordinator> const eventCoordinator);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WorldClockRegistry();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Bedrock::NonOwnerPointer<::LevelEventCoordinator> const eventCoordinator);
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
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

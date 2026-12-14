#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class LevelData;
class PacketSender;
class WorldClockRegistry;
namespace Bedrock::PubSub { class Subscription; }
// clang-format on

class TickTimeManager {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::LevelData> const mLevelData;
    ::Bedrock::NotNullNonOwnerPtr<::PacketSender>    mPacketSender;
    ::std::vector<::Bedrock::PubSub::Subscription>   mWorldClockSubscriptions;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~TickTimeManager();

    virtual void update();

    virtual ::Bedrock::NotNullNonOwnerPtr<::WorldClockRegistry const> const getWorldClockRegistry() const = 0;

    virtual ::Bedrock::NotNullNonOwnerPtr<::WorldClockRegistry> const getWorldClockRegistry() = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void _initializeVanillaWorldClocks();
#endif

#if defined(LL_PLAT_A)
    MCNAPI void incrementCurrentTick();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TickTimeManager(
        ::Bedrock::NotNullNonOwnerPtr<::LevelData> const&,
        ::Bedrock::NotNullNonOwnerPtr<::PacketSender> const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TickTimeManager();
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
    MCNAPI void $update();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/common/SubClientId.h"
#include "mc/entity/components/MovementPackets.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class InteractPacket;
#endif
class InventoryPacketHandler;
class PlayerAuthInputPacket;
struct IPlayerTickPolicy;
struct PlayerAuthInputPacketPayload;
template <typename T0> class optional_ref;
// clang-format on

struct ServerPlayerMovementComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::bitset<4>                       mServerHasMovementAuthority;
    bool                                   mServerHasInventoryAuthority;
    ::std::optional<float>                 mAcceptClientPosIfWithinDistanceSq;
    uint64                                 mPlayerTickCredits;
    ::std::unique_ptr<::IPlayerTickPolicy> mPolicy;
    ::std::deque<::MovementPackets>        mQueuedUpdates;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ServerPlayerMovementComponent();

#if defined(LL_PLAT_A)
    MCNAPI explicit ServerPlayerMovementComponent(::std::unique_ptr<::IPlayerTickPolicy> policy);
#endif

    MCNAPI ServerPlayerMovementComponent(::ServerPlayerMovementComponent&&);

#if defined(LL_PLAT_A)
    MCNAPI ~ServerPlayerMovementComponent();

    MCNAPI bool addInteractPacket(::InteractPacket const& packet);
#endif

    MCNAPI bool addInventoryTransactionPacket(::InventoryPacketHandler packet);

    MCNAPI bool addPlayerAuthInputPacket(::PlayerAuthInputPacket&& packet);

    MCNAPI bool addPlayerAuthInputPacket(::PlayerAuthInputPacketPayload&& payload, ::SubClientId senderSubId);

#if defined(LL_PLAT_A)
    MCNAPI void clear();

    MCNAPI bool doesServerHaveMovementAuthority() const;

    MCNAPI bool empty() const;

    MCNAPI ::MovementPackets& front();
#endif

    MCNAPI ::optional_ref<::MovementPackets> getOrCreate(::std::function<bool(::MovementPackets&)> const& fn);

#if defined(LL_PLAT_A)
    MCNAPI ::std::unique_ptr<::IPlayerTickPolicy> const& getPolicy() const;

    MCNAPI ::std::deque<::MovementPackets> const& getQueue() const;

    MCNAPI uint64 getReadyToSimulateCount() const;

    MCNAPI bool isFull() const;

    MCNAPI ::ServerPlayerMovementComponent& operator=(::ServerPlayerMovementComponent&&);

    MCNAPI void popFront();

    MCNAPI uint64 size() const;

    MCNAPI void erase(
        ::std::__deque_iterator<
            ::MovementPackets,
            ::MovementPackets const*,
            ::MovementPackets const&,
            ::MovementPackets const* const*,
            int64,
            16> first,
        ::std::__deque_iterator<
            ::MovementPackets,
            ::MovementPackets const*,
            ::MovementPackets const&,
            ::MovementPackets const* const*,
            int64,
            16> last
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit ServerPlayerMovementComponent(::std::unique_ptr<::IPlayerTickPolicy> policy);

    ~ServerPlayerMovementComponent() = default;

    ::ServerPlayerMovementComponent& operator=(::ServerPlayerMovementComponent&&) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ServerPlayerMovementComponent& operator=(ServerPlayerMovementComponent const&);
    ServerPlayerMovementComponent(ServerPlayerMovementComponent const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::unique_ptr<::IPlayerTickPolicy> policy);
#endif

    MCNAPI void* $constructor(::ServerPlayerMovementComponent&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

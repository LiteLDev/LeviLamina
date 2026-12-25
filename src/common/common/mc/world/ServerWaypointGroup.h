#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec2.h"
#include "mc/platform/UUID.h"
#include "mc/world/ServerWaypoint.h"
#include "mc/world/Waypoint.h"
#include "mc/world/WaypointGroup.h"

// auto generated forward declare list
// clang-format off
class Player;
#if defined(LL_PLAT_A)
namespace Bedrock::PubSub { template <typename T0> class Connector; }
struct ActorUniqueID;
#endif
// clang-format on

class ServerWaypointGroup : public ::WaypointGroup {
public:
    // ServerWaypointGroup inner types declare
    // clang-format off
    struct WaypointChangeRecord;
    // clang-format on

    // ServerWaypointGroup inner types define
    enum class Action : uchar {
        None   = 0,
        Add    = 1,
        Remove = 2,
        Update = 3,
    };

    struct WaypointChangeRecord {
    public:
        // member variables
        // NOLINTBEGIN
        ::ServerWaypointGroup::Action mAction;
        uint                          mUpdateFlags;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<
        ::WaypointGroup::WaypointHandle,
        ::std::unique_ptr<::ServerWaypoint>,
        ::WaypointGroup::WaypointHandle::Hasher,
        ::std::equal_to<::WaypointGroup::WaypointHandle>>
                                                                                             mWaypoints;
    ::std::map<::WaypointGroup::WaypointHandle, ::ServerWaypointGroup::WaypointChangeRecord> mChangeRecords;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(128, 88)> mOnInvalidActorRemovedEvent;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool has(::WaypointGroup::WaypointHandle const& handle) const /*override*/;

    virtual bool remove(::WaypointGroup::WaypointHandle const& handle) /*override*/;

    virtual ~ServerWaypointGroup() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::WaypointGroup::WaypointHandle add(::std::unique_ptr<::ServerWaypoint> waypoint);

    MCNAPI ::std::map<::WaypointGroup::WaypointHandle, ::ServerWaypointGroup::WaypointChangeRecord> consumeChanges();

#if defined(LL_PLAT_A)
    MCNAPI void forEach(
        ::std::function<void(::WaypointGroup::WaypointHandle const&, ::gsl::not_null<::ServerWaypoint const*>)> callback
    ) const;

    MCNAPI ::ServerWaypoint* get(::WaypointGroup::WaypointHandle const& handle);

    MCNAPI ::std::vector<::WaypointGroup::WaypointHandle> getAllHandlesWithActorID(::ActorUniqueID const& id) const;

    MCNAPI ::Bedrock::PubSub::Connector<void(::std::vector<::WaypointGroup::WaypointHandle> const&)>&
    getOnInvalidActorRemovedEvent();
#endif

    MCNAPI void update(::Player const& viewingPlayer);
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
    MCNAPI bool $has(::WaypointGroup::WaypointHandle const& handle) const;

    MCNAPI bool $remove(::WaypointGroup::WaypointHandle const& handle);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

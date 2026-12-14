#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/vanilla_systems/IActorAdapter.h"

// auto generated forward declare list
// clang-format off
class EntityRegistry;
class StrictEntityContext;
// clang-format on

namespace VanillaSystems {

class ActorAdapter : public ::VanillaSystems::IActorAdapter {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk5c8461;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void dropHangingActor(::StrictEntityContext const& entity) /*override*/;

    virtual ~ActorAdapter() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ActorAdapter(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ActorAdapter& operator=(ActorAdapter const&);
    ActorAdapter();
    ActorAdapter(ActorAdapter const&);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $dropHangingActor(::StrictEntityContext const& entity);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace VanillaSystems

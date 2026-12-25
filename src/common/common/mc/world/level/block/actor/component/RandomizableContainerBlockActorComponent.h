#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/actor/BlockActorVersion.h"
#include "mc/world/level/block/actor/component/IBlockActorComponent.h"

// auto generated forward declare list
// clang-format off
class CompoundTag;
class ILevel;
class SaveContext;
// clang-format on

class RandomizableContainerBlockActorComponent : public ::IBlockActorComponent {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void save(::CompoundTag&, ::SaveContext const&) const /*override*/;

    virtual void load(::CompoundTag const&, ::ILevel&, ::BlockActorVersion) /*override*/;

    virtual ~RandomizableContainerBlockActorComponent() /*override*/ = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $save(::CompoundTag&, ::SaveContext const&) const;

    MCNAPI void $load(::CompoundTag const&, ::ILevel&, ::BlockActorVersion);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/actor/BlockActorVersion.h"
#include "mc/world/level/block/actor/component/IBlockActorComponent.h"

// auto generated forward declare list
// clang-format off
class BlockType;
class CompoundTag;
#if defined(LL_PLAT_A)
class Container;
#endif
class DataDrivenBlockContainer;
class ILevel;
class SaveContext;
// clang-format on

class ContainerBlockActorComponent : public ::IBlockActorComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::DataDrivenBlockContainer> mContainer;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ContainerBlockActorComponent() /*override*/;

    virtual void save(::CompoundTag& parentTag, ::SaveContext const& saveContext) const /*override*/;

    virtual void load(::CompoundTag const& parentTag, ::ILevel& level, ::BlockActorVersion version) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::Container* getContainer();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ContainerBlockActorComponent(int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ContainerBlockActorComponent();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::unique_ptr<::ContainerBlockActorComponent> tryCreateFor(::BlockType const& blockType);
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
    MCNAPI void $save(::CompoundTag& parentTag, ::SaveContext const& saveContext) const;

    MCNAPI void $load(::CompoundTag const& parentTag, ::ILevel& level, ::BlockActorVersion version);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

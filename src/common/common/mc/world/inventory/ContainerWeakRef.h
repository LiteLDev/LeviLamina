#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorUniqueID.h"
#include "mc/world/TypedRuntimeId.h"
#include "mc/world/inventory/ActorContainerType.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class Container;
struct ContainerRuntimeIdTag;
// clang-format on

class ContainerWeakRef {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorUniqueID              mContainerActor;
    ::ActorContainerType         mActorContainerType;
    ::BlockPos                   mBlockPosition;
    ::ll::UntypedStorage<4, 4>   mContainerRuntimeId;
    ::std::weak_ptr<::Container> mWeakContainer;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ContainerWeakRef();

    MCNAPI ContainerWeakRef(::BlockPos const& blockPos, ::ContainerRuntimeId const& containerRuntimeId);

    MCNAPI explicit ContainerWeakRef(::std::weak_ptr<::Container> ref);

    MCNAPI ContainerWeakRef(
        ::ActorUniqueID const&      actorId,
        ::ActorContainerType        containerType,
        ::ContainerRuntimeId const& containerRuntimeId
    );

    MCNAPI operator bool() const;

    MCNAPI ~ContainerWeakRef();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ContainerWeakRef() = default;

    ContainerWeakRef(::BlockPos const& blockPos, ::ContainerRuntimeId const& containerRuntimeId);

    explicit ContainerWeakRef(::std::weak_ptr<::Container> ref);

    ContainerWeakRef(
        ::ActorUniqueID const&      actorId,
        ::ActorContainerType        containerType,
        ::ContainerRuntimeId const& containerRuntimeId
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::BlockPos const& blockPos, ::ContainerRuntimeId const& containerRuntimeId);

    MCNAPI void* $constructor(::std::weak_ptr<::Container> ref);

    MCNAPI void* $constructor(
        ::ActorUniqueID const&      actorId,
        ::ActorContainerType        containerType,
        ::ContainerRuntimeId const& containerRuntimeId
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
};

#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/world/containers/FullContainerName.h"

// auto generated forward declare list
// clang-format off
struct FullContainerName;
// clang-format on

struct ContainerRegistryCleanupPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::FullContainerName> mRemovedContainers;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~ContainerRegistryCleanupPacketPayload();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ContainerRegistryCleanupPacketPayload() = default;

    explicit ContainerRegistryCleanupPacketPayload(::std::vector<::FullContainerName> const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

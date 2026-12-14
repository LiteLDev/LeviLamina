#pragma once

#include "mc/_HeaderOutputPredefine.h"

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
    // special member functions without symbols
    // NOLINTBEGIN
    ContainerRegistryCleanupPacketPayload() = default;

    explicit ContainerRegistryCleanupPacketPayload(::std::vector<::FullContainerName> const&);
    // NOLINTEND
};

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/levelgen/feature/registry/FeatureRegistry.h"

struct FeatureRegistryPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::FeatureRegistry::FeatureBinaryJsonFormat> mFeaturesData;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~FeatureRegistryPacketPayload();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FeatureRegistryPacketPayload() = default;

    explicit FeatureRegistryPacketPayload(::std::vector<::FeatureRegistry::FeatureBinaryJsonFormat> const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

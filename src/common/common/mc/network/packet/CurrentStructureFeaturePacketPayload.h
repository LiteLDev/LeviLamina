#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct CurrentStructureFeaturePacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mCurrentStructureFeature;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CurrentStructureFeaturePacketPayload() = default;

    explicit CurrentStructureFeaturePacketPayload(::std::string);
    // NOLINTEND
};

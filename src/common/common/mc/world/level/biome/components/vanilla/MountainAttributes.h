#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/biome/components/BiomeComponentBase.h"

// auto generated forward declare list
// clang-format off
class Block;
// clang-format on

struct MountainAttributes : public ::BiomeComponentBase {
public:
    // MountainAttributes inner types declare
    // clang-format off
    struct SteepMaterial;
    struct TopSlideSettings;
    // clang-format on

    // MountainAttributes inner types define
    struct SteepMaterial {
    public:
        // member variables
        // NOLINTBEGIN
        ::Block const* mSteep;
        bool           mNorthSlopes;
        bool           mSouthSlopes;
        bool           mWestSlopes;
        bool           mEastSlopes;
        // NOLINTEND
    };

    struct TopSlideSettings {
    public:
        // member variables
        // NOLINTBEGIN
        bool mEnabled;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::MountainAttributes::SteepMaterial    mSteepMaterial;
    ::MountainAttributes::TopSlideSettings mTopSlideSettings;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MountainAttributes() /*override*/ = default;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

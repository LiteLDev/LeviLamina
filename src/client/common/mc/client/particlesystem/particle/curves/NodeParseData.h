#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ParticleSystem {

struct NodeParseData {
public:
    // NodeParseData inner types declare
    // clang-format off
    struct Node;
    // clang-format on

    // NodeParseData inner types define
    struct Node {
    public:
        // member variables
        // NOLINTBEGIN
        float mLeftValue;
        float mRightValue;
        float mLeftSlope;
        float mRightSlope;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::pair<float, ::ParticleSystem::NodeParseData::Node>> mNodeList;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ~NodeParseData();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace ParticleSystem

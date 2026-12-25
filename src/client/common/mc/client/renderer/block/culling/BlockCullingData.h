#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/puv/puv_load_data/LoadResultWithTiming.h"

struct BlockCullingData {
public:
    // BlockCullingData inner types declare
    // clang-format off
    struct CullingRule;
    // clang-format on

    // BlockCullingData inner types define
    struct CullingRule {
    public:
        // CullingRule inner types declare
        // clang-format off
        struct GeometryPart;
        // clang-format on

        // CullingRule inner types define
        enum class Condition : uchar {
            SameCullingLayer     = 0,
            SameBlock            = 1,
            SameBlockPermutation = 2,
        };

        struct GeometryPart {
        public:
            // member variables
            // NOLINTBEGIN
            ::std::string mBoneName;
            int           mCubeIndex;
            uchar         mFaceToCull;
            // NOLINTEND
        };

    public:
        // member variables
        // NOLINTBEGIN
        uchar                                                       mNeighborToCheck;
        ::std::optional<::BlockCullingData::CullingRule::Condition> mCondition;
        bool                                                        mCullAgainstFullAndOpaque;
        ::BlockCullingData::CullingRule::GeometryPart               mGeometryPart;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI ~CullingRule();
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

public:
    // member variables
    // NOLINTBEGIN
    ::HashedString                                 mCullIdentifier;
    ::std::vector<::BlockCullingData::CullingRule> mCullingRules;
    ::PuvLoadData::LoadResultWithTiming            mLoadTime;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~BlockCullingData();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

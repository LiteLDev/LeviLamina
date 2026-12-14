#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/ChunkPos.h"

// auto generated forward declare list
// clang-format off
class BeardAndShaverDescription;
class BeardDescription;
class BlockPos;
class BoundingBox;
class BuryDescription;
struct BeardKernel;
// clang-format on

class FeatureTerrainAdjustments {
public:
    // FeatureTerrainAdjustments inner types declare
    // clang-format off
    struct Descriptions;
    // clang-format on

    // FeatureTerrainAdjustments inner types define
    using TerrainAdjustmentToken = ::std::shared_ptr<bool>;

    struct Descriptions {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::vector<::std::pair<::BeardDescription, ::std::weak_ptr<bool>>>          mBeardifiers;
        ::std::vector<::std::pair<::BeardAndShaverDescription, ::std::weak_ptr<bool>>> mBeardAndShavers;
        ::std::vector<::std::pair<::BuryDescription, ::std::weak_ptr<bool>>>           mBurys;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI Descriptions();

        MCNAPI Descriptions(::FeatureTerrainAdjustments::Descriptions const& other);
#endif

        MCNAPI ~Descriptions();

#if defined(LL_PLAT_A)
        MCNAPI ::FeatureTerrainAdjustments::Descriptions& operator=(::FeatureTerrainAdjustments::Descriptions&& other);
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Descriptions() = default;

        Descriptions(::FeatureTerrainAdjustments::Descriptions const& other) = default;
#endif

        Descriptions(::FeatureTerrainAdjustments::Descriptions&&) = default;

        ::FeatureTerrainAdjustments::Descriptions&
        operator=(::FeatureTerrainAdjustments::Descriptions const&) = default;

#if !defined(LL_PLAT_A)
        ::FeatureTerrainAdjustments::Descriptions&
        operator=(::FeatureTerrainAdjustments::Descriptions&& other) = default;
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor();

        MCNAPI void* $constructor(::FeatureTerrainAdjustments::Descriptions const& other);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::ChunkPos, ::FeatureTerrainAdjustments::Descriptions> mDescriptionsToProcess;
    LL_PLATVAL_CA(::std::shared_mutex, ::std::shared_timed_mutex) mMutex;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::std::shared_ptr<bool> _insertDescriptions(
        ::std::vector<::ChunkPos> const&                                                           intersectingChunks,
        ::std::function<void(::FeatureTerrainAdjustments::Descriptions&, ::std::weak_ptr<bool>)>&& modifyFn
    );

    MCNAPI ::FeatureTerrainAdjustments::Descriptions at(::ChunkPos const& chunkPos);

    MCNAPI void garbageCollectDescriptions();

    MCNAPI ::std::shared_ptr<bool>
    setBeardAndShaver(::BoundingBox const& bb, int deltaY, float minBeardWidth, float maxBeardWidth);

    MCNAPI ::std::shared_ptr<bool> setBeardifier(::BoundingBox const& bb, int deltaY);

    MCNAPI ::std::shared_ptr<bool> setBury(::BoundingBox const& bb);

#if defined(LL_PLAT_A)
    MCNAPI ~FeatureTerrainAdjustments();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FeatureTerrainAdjustments() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static float calculateContribution(
        ::FeatureTerrainAdjustments::Descriptions const& descriptions,
        ::BlockPos const&                                currentPos,
        float                                            noiseValue
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI static float calculateContribution(
        ::FeatureTerrainAdjustments::Descriptions const& descriptions,
        ::BlockPos const&                                currentPos,
        float const                                      noiseValue
    );

    MCNAPI static ::BeardKernel& getBeardKernel();

    MCNAPI static int maxAffectedY(::FeatureTerrainAdjustments::Descriptions const& descriptions);

    MCNAPI static int minAffectedY(::FeatureTerrainAdjustments::Descriptions const& descriptions);

    MCNAPI static bool shouldDoTerrainAdjustments(::FeatureTerrainAdjustments::Descriptions const& descriptions);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::BeardKernel& mBeardKernel();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

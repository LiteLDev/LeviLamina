#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/client/multiplayer/ISubChunkManagerConnector.h"
#include "mc/client/multiplayer/SubChunkChange.h"
#include "mc/client/network/SubChunkInsertManager.h"
#include "mc/deps/core/math/PairHash.h"
#include "mc/deps/core/utility/pub_sub/Publisher.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/world/level/SubChunkPos.h"
#include "mc/world/level/chunk/SubChunkRequestManager.h"
#include "mc/world/level/dimension/DimensionType.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class ChunkSource;
class LevelChunk;
class Player;
namespace Bedrock::PubSub { template <typename T0> class Connector; }
namespace Bedrock::PubSub::ThreadModel { struct MultiThreaded; }
#endif
// clang-format on

#if defined(LL_PLAT_S)
class SubChunkManager
#else
class SubChunkManager : public ::ISubChunkManagerConnector
#endif
{
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ::std::unordered_map<
        ::std::pair<::SubChunkPos, ::DimensionType>,
        ::std::vector<::SubChunkChange>,
        ::mce::Math::PairHash,
        ::std::equal_to<::std::pair<::SubChunkPos, ::DimensionType>>>
                             mPendingSubChunkChanges;
    ::SubChunkInsertManager  mSubChunkInsertManager;
    ::SubChunkRequestManager mSubChunkRequestManager;
    ::Bedrock::PubSub::
        Publisher<void(::ChunkSource&, ::LevelChunk&, short, bool), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0>
                                    mSubChunkLoaded;
    ::Bedrock::PubSub::Subscription mOnChangeDimensionSubscription;
#endif
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ::Bedrock::PubSub::Connector<void(::ChunkSource&, ::LevelChunk&, short, bool)>&
    getOnSubChunkLoadedConnector() /*override*/;

    virtual ~SubChunkManager() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void addSubChunkChange(
        ::std::pair<::SubChunkPos, ::DimensionType> const& subChunkAndDimension,
        ::SubChunkChange&&                                 change
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI void pruneSubChunkChanges(::DimensionType playerDimension);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void pruneSubChunkChanges(::DimensionType const playerDimension);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    explicit SubChunkManager(::std::function<::Player*()>);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SubChunkManager();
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
#if !defined(LL_PLAT_S)
    MCNAPI ::Bedrock::PubSub::Connector<void(::ChunkSource&, ::LevelChunk&, short, bool)>&
    $getOnSubChunkLoadedConnector();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

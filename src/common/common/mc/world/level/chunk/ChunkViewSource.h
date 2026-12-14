#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/core/threading/SharedLockbox.h"
#include "mc/util/GridArea.h"
#endif
#include "mc/world/level/chunk/ChunkSource.h"
#include "mc/world/level/chunk/ChunkSourceViewGenerateMode.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class ChunkPos;
class LevelChunk;
#if defined(LL_PLAT_A)
class LevelChunkBlockActorAccessToken;
#endif
class Random;
namespace br::worldgen { class StructureInstance; }
namespace br::worldgen { struct Structure; }
struct Bounds;
#if defined(LL_PLAT_A)
struct DimensionType;
#endif
struct LevelChunkFinalDeleter;
template <typename T0> class LevelChunkGridAreaElement;
// clang-format on

class ChunkViewSource : public ::ChunkSource {
public:
    // member variables
    // NOLINTBEGIN
    ::ChunkSource::LoadMode                                             mParentLoadMode;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(304, 400)> mArea;
    ::ChunkSource&                                                      mMainSource;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::shared_ptr<::LevelChunk> getExistingChunk(::ChunkPos const& pos) /*override*/;

    virtual ::std::shared_ptr<::LevelChunk> getRandomChunk(::Random& random) /*override*/;

    virtual void acquireDiscarded(::std::unique_ptr<::LevelChunk, ::LevelChunkFinalDeleter> ptr) /*override*/;

    virtual ::std::shared_ptr<::LevelChunk>
    createNewChunk(::ChunkPos const& cp, ::ChunkSource::LoadMode lm, bool readOnly) /*override*/;

    virtual bool isWithinWorldLimit(::ChunkPos const& cp) const /*override*/;

    virtual void setLevelChunk(::std::shared_ptr<::LevelChunk> lc) /*override*/;

    virtual ::std::shared_ptr<::br::worldgen::StructureInstance>
    _tryGetOrLoadStructureInstanceAt(::ChunkPos const& cp, ::br::worldgen::Structure const& structure) /*override*/;

#if !defined(LL_PLAT_A)
    virtual ~ChunkViewSource() /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ~ChunkViewSource() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ChunkViewSource(::ChunkSource& mainSource, ::ChunkSource::LoadMode parentLoadMode);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) ChunkViewSource(::ChunkViewSource const& otherChunkViewSource);

#if defined(LL_PLAT_A)
    MCNAPI void addChunkPosForProcessingNeighbours(::std::shared_ptr<::LevelChunk> lc);

    MCNAPI void clear();

    MCNAPI void clearEntryAtChunkPos(::ChunkPos const& chunkPos);

    MCNAPI ::std::vector<::LevelChunkBlockActorAccessToken> enableBlockEntityAccess();

    MCNAPI ::GridArea<::std::shared_ptr<::LevelChunk>, ::Bedrock::Threading::SharedLockbox>& getArea();

    MCNAPI ::DimensionType getDimensionId() const;
#endif

#if !defined(LL_PLAT_A)
    MCAPI void move(
        ::BlockPos const&                                                   blockMin,
        ::BlockPos const&                                                   blockMax,
        bool                                                                isCircle,
        ::ChunkSourceViewGenerateMode                                       chunkViewGenerateMode,
        ::std::function<void(::gsl::span<::std::shared_ptr<::LevelChunk>>)> add,
        float const*                                                        serverBuildRatio
    );

    MCNAPI void move(
        ::BlockPos const&                                                   center,
        int                                                                 radius,
        bool                                                                isCircle,
        ::ChunkSourceViewGenerateMode                                       chunkViewGenerateMode,
        ::std::function<void(::gsl::span<::std::shared_ptr<::LevelChunk>>)> add,
        float const*                                                        serverBuildRatio
    );

    MCNAPI void move(
        ::Bounds const&                                                     bounds,
        bool                                                                isCircle,
        ::ChunkSourceViewGenerateMode                                       chunkViewGenerateMode,
        ::std::function<void(::gsl::span<::std::shared_ptr<::LevelChunk>>)> add,
        float const*                                                        serverBuildRatio
    );

    MCNAPI void rebuildSpecificArea(
        ::Bounds const& bounds,
        bool,
        ::std::function<void(::gsl::span<::std::shared_ptr<::LevelChunk>>)>
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void move(
        ::BlockPos const&                                                   blockMin,
        ::BlockPos const&                                                   blockMax,
        bool                                                                isCircle,
        ::ChunkSourceViewGenerateMode                                       chunkViewGenerateMode,
        ::std::function<void(::gsl::span<::std::shared_ptr<::LevelChunk>>)> add,
        float const*                                                        serverBuildRatio
    );

    MCNAPI void move(
        ::BlockPos const&                                                   center,
        int                                                                 radius,
        bool                                                                isCircle,
        ::ChunkSourceViewGenerateMode                                       chunkViewGenerateMode,
        ::std::function<void(::gsl::span<::std::shared_ptr<::LevelChunk>>)> add,
        float const*                                                        serverBuildRatio
    );

    MCNAPI void move(
        ::Bounds const&                                                     bounds,
        bool                                                                isCircle,
        ::ChunkSourceViewGenerateMode                                       chunkViewGenerateMode,
        ::std::function<void(::gsl::span<::std::shared_ptr<::LevelChunk>>)> add,
        float const*                                                        serverBuildRatio
    );

    MCNAPI void rebuildSpecificArea(
        ::Bounds const& bounds,
        bool,
        ::std::function<void(::gsl::span<::std::shared_ptr<::LevelChunk>>)>
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ChunkViewSource(::ChunkSource&, ::LevelChunkGridAreaElement<::std::weak_ptr<::LevelChunk>>&, ::Bounds const&);

#if !defined(LL_PLAT_A)
    ChunkViewSource(::ChunkSource& mainSource, ::ChunkSource::LoadMode parentLoadMode);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ChunkViewSource& operator=(ChunkViewSource const&);
    ChunkViewSource();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::ChunkSourceViewGenerateMode getGenerateMode(bool isClientSide, bool isClientSideGenerationEnabled);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ChunkSource& mainSource, ::ChunkSource::LoadMode parentLoadMode);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::ChunkViewSource const& otherChunkViewSource);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::shared_ptr<::LevelChunk> $getExistingChunk(::ChunkPos const& pos);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::shared_ptr<::LevelChunk> $getRandomChunk(::Random& random);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $acquireDiscarded(::std::unique_ptr<::LevelChunk, ::LevelChunkFinalDeleter> ptr);

    MCNAPI ::std::shared_ptr<::LevelChunk>
    $createNewChunk(::ChunkPos const& cp, ::ChunkSource::LoadMode lm, bool readOnly);

    LL_PLATVAL_CA(LL_PLATVAL_SC(MCAPI, MCFOLD), MCNAPI) bool $isWithinWorldLimit(::ChunkPos const& cp) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $setLevelChunk(::std::shared_ptr<::LevelChunk> lc);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::shared_ptr<::br::worldgen::StructureInstance> $_tryGetOrLoadStructureInstanceAt(
        ::ChunkPos const&                cp,
        ::br::worldgen::Structure const& structure
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

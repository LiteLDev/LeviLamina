#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/PathBuffer.h"
#include "mc/world/level/ChunkPos.h"
#include "mc/world/level/chunk/ChunkSource.h"
#include "mc/world/level/levelgen/synth/PerlinSimplexNoise.h"
#include "mc/world/level/storage/StorageVersion.h"

// auto generated forward declare list
// clang-format off
class Biome;
class LevelChunk;
class LevelStorage;
class RegionFile;
struct LevelChunkFinalDeleter;
// clang-format on

class LegacyChunkStorage : public ::ChunkSource {
public:
    // member variables
    // NOLINTBEGIN
    bool                                            mDone;
    ::PerlinSimplexNoise const                      mGrassNoise;
    ::Core::PathBuffer<::std::string> const         mLevelPath;
    ::Core::PathBuffer<::std::string> const         mImportedChunksPath;
    ::std::unique_ptr<::RegionFile>                 mRegionFile;
    ::std::unique_ptr<::RegionFile>                 mEntitiesFile;
    ::StorageVersion                                mLoadedStorageVersion;
    ::Biome&                                        mDefaultBiome;
    ::std::unordered_map<::ChunkPos, ::std::string> mChunkEntities;
    ::std::unordered_map<::ChunkPos, ::std::string> mChunkBlockEntities;
    ::std::mutex                                    mRegionFileMutex;
    ::std::mutex                                    mChunkMapMutex;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~LegacyChunkStorage() /*override*/;

    virtual void loadChunk(::LevelChunk& lc, bool forceImmediateReplacementDataLoad) /*override*/;

    virtual bool saveLiveChunk(::LevelChunk& lc) /*override*/;

    virtual void acquireDiscarded(::std::unique_ptr<::LevelChunk, ::LevelChunkFinalDeleter> ptr) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI LegacyChunkStorage(
        ::std::unique_ptr<::ChunkSource> parent,
        ::LevelStorage&                  levelStorage,
        ::StorageVersion                 v,
        ::Biome&                         defaultBiome
    );

    MCNAPI void _markChunkAsImported(::ChunkPos const& pos);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LegacyChunkStorage& operator=(LegacyChunkStorage const&);
    LegacyChunkStorage();
    LegacyChunkStorage(LegacyChunkStorage const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::unique_ptr<::ChunkSource> parent,
        ::LevelStorage&                  levelStorage,
        ::StorageVersion                 v,
        ::Biome&                         defaultBiome
    );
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
    MCNAPI void $loadChunk(::LevelChunk& lc, bool forceImmediateReplacementDataLoad);

    MCNAPI bool $saveLiveChunk(::LevelChunk& lc);

    MCNAPI void $acquireDiscarded(::std::unique_ptr<::LevelChunk, ::LevelChunkFinalDeleter> ptr);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

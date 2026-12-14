#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/comprehensive/ParticleType.h"
#include "mc/deps/shared_types/legacy/LevelEvent.h"
#include "mc/world/level/BlockSourceListener.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Block;
class BlockPos;
class ChunkSource;
class CompoundTag;
class HashedString;
class LevelChunk;
class MolangVariableMap;
class Vec3;
namespace cg { class ImageBuffer; }
namespace mce { class Color; }
struct BreakingItemParticleData;
struct ResolvedItemIconInfo;
struct ScreenshotOptions;
// clang-format on

class LevelListener : public ::BlockSourceListener {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~LevelListener() /*override*/;

    virtual void allChanged();

    virtual void sendServerLegacyParticle(::ParticleType, ::Vec3 const&, ::Vec3 const&, int);

    virtual void addParticleEffect(
        ::HashedString const&,
        ::Actor const&,
        ::HashedString const&,
        ::Vec3 const&,
        ::MolangVariableMap const&
    );

    virtual void addTerrainParticleEffect(
        ::BlockPos const& pos,
        ::Block const&    block,
        ::Vec3 const&     emitterPosition,
        float             particleCount,
        float             velocityScalar,
        float             emitterRadius
    );

    virtual void addTerrainSlideEffect(
        ::BlockPos const& pos,
        ::Block const&    block,
        ::Vec3 const&     emitterPosition,
        float             particleCount,
        float             velocityScalar,
        float             emitterRadius
    );

    virtual void addBreakingItemParticleEffect(
        ::Vec3 const&                     pos,
        ::BreakingItemParticleData const& data,
        ::ResolvedItemIconInfo const&     textureInfo
    );

    virtual void addBiomeTintedParticleEffect(
        ::HashedString const&         effect,
        ::BlockPos const&             pos,
        ::Block const&                block,
        ::std::optional<::mce::Color> overrideColor
    );

    virtual void playMusic(::std::string const&, ::Vec3 const&, float, float);

    virtual void playStreamingMusic(::std::string const&, int, int, int);

    virtual void onEntityAdded(::Actor& entity);

    virtual void onEntityRemoved(::Actor& entity);

    virtual void onChunkLoaded(::ChunkSource& source, ::LevelChunk& lc);

    virtual void onChunkReloaded(::ChunkSource&, ::LevelChunk&);

    virtual void onSubChunkLoaded(
        ::ChunkSource& source,
        ::LevelChunk&  lc,
        short          absoluteSubChunkIndex,
        bool           subChunkVisibilityChanged
    );

    virtual void onChunkUnloaded(::LevelChunk& lc);

    virtual void onLevelDestruction(::std::string const& levelId);

    virtual void levelEvent(::SharedTypes::Legacy::LevelEvent type, ::Vec3 const& pos, int data);

    virtual void levelEvent(::SharedTypes::Legacy::LevelEvent type, ::CompoundTag const& data);

    virtual void takePicture(
        ::cg::ImageBuffer&                                              outImage,
        ::Actor*                                                        camera,
        ::Actor*                                                        target,
        ::ScreenshotOptions&                                            screenshotOptions,
        ::std::function<void(::cg::ImageBuffer&, ::ScreenshotOptions&)> completedScreenshotCallback
    );

    virtual void playerListChanged();

    virtual void onLevelDataCommandsChanged(bool commandsEnabeld);

    virtual void onLevelDataWorldTemplateOptionsUnlocked();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $allChanged();

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $sendServerLegacyParticle(::ParticleType, ::Vec3 const&, ::Vec3 const&, int);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    void $addParticleEffect(
        ::HashedString const&,
        ::Actor const&,
        ::HashedString const&,
        ::Vec3 const&,
        ::MolangVariableMap const&
    );

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    void $addTerrainParticleEffect(
        ::BlockPos const& pos,
        ::Block const&    block,
        ::Vec3 const&     emitterPosition,
        float             particleCount,
        float             velocityScalar,
        float             emitterRadius
    );

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    void $addTerrainSlideEffect(
        ::BlockPos const& pos,
        ::Block const&    block,
        ::Vec3 const&     emitterPosition,
        float             particleCount,
        float             velocityScalar,
        float             emitterRadius
    );

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    void $addBreakingItemParticleEffect(
        ::Vec3 const&                     pos,
        ::BreakingItemParticleData const& data,
        ::ResolvedItemIconInfo const&     textureInfo
    );

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    void $addBiomeTintedParticleEffect(
        ::HashedString const&         effect,
        ::BlockPos const&             pos,
        ::Block const&                block,
        ::std::optional<::mce::Color> overrideColor
    );

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $playMusic(::std::string const&, ::Vec3 const&, float, float);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $playStreamingMusic(::std::string const&, int, int, int);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $onEntityAdded(::Actor& entity);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $onEntityRemoved(::Actor& entity);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $onChunkLoaded(::ChunkSource& source, ::LevelChunk& lc);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $onChunkReloaded(::ChunkSource&, ::LevelChunk&);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    void $onSubChunkLoaded(
        ::ChunkSource& source,
        ::LevelChunk&  lc,
        short          absoluteSubChunkIndex,
        bool           subChunkVisibilityChanged
    );

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $onChunkUnloaded(::LevelChunk& lc);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $onLevelDestruction(::std::string const& levelId);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $levelEvent(::SharedTypes::Legacy::LevelEvent type, ::Vec3 const& pos, int data);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $levelEvent(::SharedTypes::Legacy::LevelEvent type, ::CompoundTag const& data);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $takePicture(
        ::cg::ImageBuffer&                                              outImage,
        ::Actor*                                                        camera,
        ::Actor*                                                        target,
        ::ScreenshotOptions&                                            screenshotOptions,
        ::std::function<void(::cg::ImageBuffer&, ::ScreenshotOptions&)> completedScreenshotCallback
    );

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $playerListChanged();

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $onLevelDataCommandsChanged(bool commandsEnabeld);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $onLevelDataWorldTemplateOptionsUnlocked();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

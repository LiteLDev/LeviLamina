#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/comprehensive/ParticleType.h"
#include "mc/deps/core/utility/pub_sub/Publisher.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Block;
class BlockPos;
#if defined(LL_PLAT_A)
class CompoundTag;
#endif
class HashedString;
class IConstBlockSource;
class IRandom;
#if defined(LL_PLAT_A)
class MolangVariableMap;
class Particle;
#endif
class ParticleSystemInterface;
class Vec3;
#if defined(LL_PLAT_A)
namespace Bedrock::PubSub { template <typename T0> class Connector; }
#endif
namespace Bedrock::PubSub::ThreadModel { struct MultiThreaded; }
namespace mce { class Color; }
struct BreakingItemParticleData;
struct ResolvedItemIconInfo;
// clang-format on

class ParticleProvider {
public:
    // ParticleProvider inner types define
#if !defined(LL_PLAT_A)
    using AddBiomeTintedParticleFunction =
        void(::HashedString const&, ::BlockPos const&, ::Block const&, ::std::optional<::mce::Color>);

    using AddBreakingItemParticleFunction =
        void(::Vec3 const&, ::BreakingItemParticleData const&, ::ResolvedItemIconInfo const&);

    using AddTerrainParticleFunction = void(::BlockPos const&, ::Block const&, ::Vec3 const&, float, float, float);

    using AddTerrainSlideFunction = void(::BlockPos const&, ::Block const&, ::Vec3 const&, float, float, float);

    using SendLegacyParticleFunction = void(::ParticleType, ::Vec3 const&, ::Vec3 const&, int);
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::ParticleSystemInterface> mParticleSystemInterface;
    ::Bedrock::PubSub::Publisher<
        void(::ParticleType, ::Vec3 const&, ::Vec3 const&, int),
        ::Bedrock::PubSub::ThreadModel::MultiThreaded,
        0>
        mSendServerLegacyParticlePublisher;
    ::Bedrock::PubSub::Publisher<
        void(::BlockPos const&, ::Block const&, ::Vec3 const&, float, float, float),
        ::Bedrock::PubSub::ThreadModel::MultiThreaded,
        0>
        mAddTerrainParticleEffectPublisher;
    ::Bedrock::PubSub::Publisher<
        void(::BlockPos const&, ::Block const&, ::Vec3 const&, float, float, float),
        ::Bedrock::PubSub::ThreadModel::MultiThreaded,
        0>
        mAddTerrainSlideEffectPublisher;
    ::Bedrock::PubSub::Publisher<
        void(::Vec3 const&, ::BreakingItemParticleData const&, ::ResolvedItemIconInfo const&),
        ::Bedrock::PubSub::ThreadModel::MultiThreaded,
        0>
        mAddBreakingItemParticleEffectPublisher;
    ::Bedrock::PubSub::Publisher<
        void(::HashedString const&, ::BlockPos const&, ::Block const&, ::std::optional<::mce::Color>),
        ::Bedrock::PubSub::ThreadModel::MultiThreaded,
        0>
        mAddBiomeTintedParticleEffectPublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ParticleProvider();

    virtual void addSprintParticleEffect(::Actor const& mob, ::IConstBlockSource const& region, ::IRandom& random);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void addBiomeTintedParticleEffect(
        ::HashedString const&         effect,
        ::BlockPos const&             pos,
        ::Block const&                block,
        ::std::optional<::mce::Color> overrideColor
    );

    MCNAPI void addBreakingItemParticleEffect(
        ::Vec3 const&                     pos,
        ::BreakingItemParticleData const& data,
        ::ResolvedItemIconInfo const&     textureInfo
    );

    MCNAPI ::Particle* addParticle(
        ::ParticleType       type,
        ::Vec3 const&        pos,
        ::Vec3 const&        dir,
        int                  data,
        ::CompoundTag const* tag,
        bool                 isGlobal
    );

    MCNAPI void addParticleEffect(
        ::HashedString const&      effect,
        ::Vec3 const&              emitterPosition,
        ::MolangVariableMap const& molangVariables
    );

    MCNAPI void addTerrainParticleEffect(
        ::BlockPos const& pos,
        ::Block const&    block,
        ::Vec3 const&     emitterPosition,
        float             intensity,
        float             velocityScalar,
        float             emitterRadius
    );

    MCNAPI void addTerrainSlideEffect(
        ::BlockPos const& pos,
        ::Block const&    block,
        ::Vec3 const&     emitterPosition,
        float             intensity,
        float             velocityScalar,
        float             emitterRadius
    );

    MCNAPI ::Bedrock::PubSub::Connector<
        void(::HashedString const&, ::BlockPos const&, ::Block const&, ::std::optional<::mce::Color>)>&
    getAddBiomeTintedParticleEffectConnector();

    MCNAPI ::Bedrock::PubSub::Connector<
        void(::Vec3 const&, ::BreakingItemParticleData const&, ::ResolvedItemIconInfo const&)>&
    getAddBreakingItemParticleEffectConnector();

    MCNAPI ::Bedrock::PubSub::Connector<void(::BlockPos const&, ::Block const&, ::Vec3 const&, float, float, float)>&
    getAddTerrainParticleEffectConnector();

    MCNAPI ::Bedrock::PubSub::Connector<void(::BlockPos const&, ::Block const&, ::Vec3 const&, float, float, float)>&
    getAddTerrainSlideEffectConnector();

    MCNAPI ::Bedrock::PubSub::Connector<void(::ParticleType, ::Vec3 const&, ::Vec3 const&, int)>&
    getSendServerLegacyParticleConnector();

    MCNAPI ::std::function<void()>
    initializeParticleSystemInterfaceProxy(::std::unique_ptr<::ParticleSystemInterface> particleSystemInterface);

    MCNAPI void sendServerLegacyParticle(::ParticleType id, ::Vec3 const& pos, ::Vec3 const& dir, int data);

    MCNAPI ParticleProvider();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $addSprintParticleEffect(::Actor const& mob, ::IConstBlockSource const& region, ::IRandom& random);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

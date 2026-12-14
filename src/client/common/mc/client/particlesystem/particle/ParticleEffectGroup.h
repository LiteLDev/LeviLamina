#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class IMinecraftEventing;
class LinkedAssetValidator;
class ParticleEffectInfo;
class ResourceLoadManager;
class ResourcePackManager;
namespace Bedrock::Resources { template <typename T0> class CategoryLoader; }
namespace ParticleSystem { class ParticleEffectComponentRegistry; }
namespace ParticleSystem { struct ParticleEffectLoaderTraits; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

class ParticleEffectGroup {
public:
    // ParticleEffectGroup inner types define
    using PuvLoader = ::Bedrock::Resources::CategoryLoader<::ParticleSystem::ParticleEffectLoaderTraits>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::HashedString, ::std::shared_ptr<::ParticleEffectInfo>> mParticleEffectInfos;
    ::std::mutex                                                                  mParticleEffectInfoLock;
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), LL_PLATVAL_SC(256, 272)>           mLoader;
    ::IMinecraftEventing&                                                         mEventing;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ParticleEffectGroup(::cereal::ReflectionCtx& ctx, ::IMinecraftEventing& eventing);
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)::std::shared_ptr<::ParticleEffectInfo> getParticleEffectInfo(
        ::HashedString const& name
    );

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void loadParticleEffects(
        ::ResourcePackManager&                                   resourcePackManager,
        ::Bedrock::NotNullNonOwnerPtr<::ResourceLoadManager>     resourceLoadManager,
        ::ParticleSystem::ParticleEffectComponentRegistry const& particleComponentRegistry,
        ::LinkedAssetValidator&                                  validator
    );

    LL_PLATVAL_SC(MCNAPI, MCAPI) void unloadParticleEffects();

#if defined(LL_PLAT_A)
    MCNAPI ~ParticleEffectGroup();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ParticleEffectGroup(::cereal::ReflectionCtx& ctx, ::IMinecraftEventing& eventing);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ParticleEffectGroup& operator=(ParticleEffectGroup const&);
    ParticleEffectGroup();
#endif

#if defined(LL_PLAT_A)
    ParticleEffectGroup& operator=(ParticleEffectGroup const&);
    ParticleEffectGroup();
    ParticleEffectGroup(ParticleEffectGroup const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::cereal::ReflectionCtx& ctx, ::IMinecraftEventing& eventing);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

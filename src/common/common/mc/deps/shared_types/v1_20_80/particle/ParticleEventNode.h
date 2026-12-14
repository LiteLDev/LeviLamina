#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/ExpressionNode.h"
#include "mc/deps/shared_types/v1_20_80/particle/ParticleSoundEffectEvent.h"
#include "mc/deps/shared_types/v1_20_80/particle/ParticleVisualEffectEvent.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::v1_20_80 { struct ParticleEventRandomNode; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_20_80 {

struct ParticleEventNode {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::std::vector<::SharedTypes::v1_20_80::ParticleEventNode>>       mSequenceNodes;
    ::std::optional<::std::vector<::SharedTypes::v1_20_80::ParticleEventRandomNode>> mRandomNodes;
    ::SharedTypes::Legacy::ExpressionNode                                            mEventExpression;
    ::SharedTypes::v1_20_80::ParticleVisualEffectEvent                               mVisualEffect;
    ::std::optional<::SharedTypes::v1_20_80::ParticleSoundEffectEvent>               mSoundEffect;
    ::std::string                                                                    mLogMessage;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ParticleEventNode(::SharedTypes::v1_20_80::ParticleEventNode const&);

    MCNAPI ~ParticleEventNode();

    MCNAPI bool operator==(::SharedTypes::v1_20_80::ParticleEventNode const&) const;

#if !defined(LL_PLAT_S)
    MCNAPI ParticleEventNode(::SharedTypes::v1_20_80::ParticleEventNode&&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::v1_20_80::ParticleEventNode& operator=(::SharedTypes::v1_20_80::ParticleEventNode const&);

    MCNAPI ::SharedTypes::v1_20_80::ParticleEventNode& operator=(::SharedTypes::v1_20_80::ParticleEventNode&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ParticleEventNode& operator=(ParticleEventNode const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v1_20_80::ParticleEventNode const&);

#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::SharedTypes::v1_20_80::ParticleEventNode&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_20_80

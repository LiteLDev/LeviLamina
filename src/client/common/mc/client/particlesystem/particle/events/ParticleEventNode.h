#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Random;
#endif
namespace ParticleSystem { class ParticleEvent; }
namespace SharedTypes::v1_20_80 { struct ParticleEventNode; }
struct ConstDeserializeDataParams;
// clang-format on

namespace ParticleSystem {

class ParticleEventNode {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::unique_ptr<::ParticleSystem::ParticleEventNode>>                     mSequenceNodes;
    ::std::vector<::std::pair<float, ::std::unique_ptr<::ParticleSystem::ParticleEventNode>>> mRandomNodes;
    ::std::unique_ptr<::ParticleSystem::ParticleEvent>                                        mEvent;
    float                                                                                     mRandomNodesWeightSum;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit ParticleEventNode(::ConstDeserializeDataParams const& deserializeDataParams);

    MCNAPI explicit ParticleEventNode(::SharedTypes::v1_20_80::ParticleEventNode const& nodeData);

    LL_PLATVAL_SC(MCNAPI, MCAPI) ~ParticleEventNode();

#if defined(LL_PLAT_A)
    MCNAPI ::ParticleSystem::ParticleEvent const* getEvent() const;

    MCNAPI ::ParticleSystem::ParticleEventNode const* getRandomNode(::Random& random) const;
#endif

    MCNAPI void upgradeToSharedTypes(::SharedTypes::v1_20_80::ParticleEventNode& data);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ParticleEventNode() = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ConstDeserializeDataParams const& deserializeDataParams);

    MCNAPI void* $constructor(::SharedTypes::v1_20_80::ParticleEventNode const& nodeData);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) void $destructor();
    // NOLINTEND
};

} // namespace ParticleSystem

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_20_80/particle/ParticleEventNode.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

namespace SharedTypes::v1_20_80 {

struct ParticleEventRandomNode : public ::SharedTypes::v1_20_80::ParticleEventNode {
public:
    // member variables
    // NOLINTBEGIN
    float mWeight;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ParticleEventRandomNode(float weight, ::SharedTypes::v1_20_80::ParticleEventNode& event);
#endif

    MCNAPI bool operator==(::SharedTypes::v1_20_80::ParticleEventRandomNode const&) const;

#if defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::v1_20_80::ParticleEventRandomNode&
    operator=(::SharedTypes::v1_20_80::ParticleEventRandomNode const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ParticleEventRandomNode() = default;

#if !defined(LL_PLAT_A)
    ParticleEventRandomNode(float weight, ::SharedTypes::v1_20_80::ParticleEventNode& event);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(float weight, ::SharedTypes::v1_20_80::ParticleEventNode& event);
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_20_80

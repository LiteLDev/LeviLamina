#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/util/MolangVariableMap.h"

struct SpawnParticleEffectPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    uchar                                mVanillaDimensionId;
    ::ActorUniqueID                      mActorId;
    ::Vec3                               mPos;
    ::std::string                        mEffectName;
    ::std::optional<::MolangVariableMap> mMolangVariables;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) SpawnParticleEffectPacketPayload(::Vec3 const& pos, ::std::string const& name, uchar vanillaDimensionId, ::std::optional<::MolangVariableMap> molangVariables);

#if !defined(LL_PLAT_A)
    MCNAPI SpawnParticleEffectPacketPayload(::SpawnParticleEffectPacketPayload const&);
#endif

    MCNAPI ~SpawnParticleEffectPacketPayload();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SpawnParticleEffectPacketPayload() = default;

    SpawnParticleEffectPacketPayload(::ActorUniqueID, ::Vec3 const&, ::std::string const&, uchar);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SpawnParticleEffectPacketPayload& operator=(SpawnParticleEffectPacketPayload const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void* $constructor(
        ::Vec3 const&                        pos,
        ::std::string const&                 name,
        uchar                                vanillaDimensionId,
        ::std::optional<::MolangVariableMap> molangVariables
    );

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SpawnParticleEffectPacketPayload const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

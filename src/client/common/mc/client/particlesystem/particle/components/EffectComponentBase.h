#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::v1_20_80 { struct ParticleEffectComponent; }
struct ConstDeserializeDataParams;
// clang-format on

namespace ParticleSystem {

class EffectComponentBase {
public:
    // EffectComponentBase inner types define
    enum class EffectComponentType : int {
        EmitterInitial     = 0,
        EmitterLifetime    = 1,
        EmitterRate        = 2,
        EmitterShape       = 3,
        ParticleAppearance = 4,
        ParticleInitial    = 5,
        ParticleLifetime   = 6,
        ParticleMotion     = 7,
        Invalid            = 8,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::HashedString mName;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EffectComponentBase();

    virtual void initializeFromData(::SharedTypes::v1_20_80::ParticleEffectComponent& data) = 0;

    virtual void upgradeToSharedTypes(::SharedTypes::v1_20_80::ParticleEffectComponent& data) = 0;

    virtual void parseJson(::ConstDeserializeDataParams const& deserializeDataParams) = 0;

    virtual ::ParticleSystem::EffectComponentBase::EffectComponentType getParticleComponentType() const;

    virtual int getSortOrderNumber() const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::HashedString const& getComponentName() const;

    MCNAPI void setComponentName(::HashedString const& name);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EffectComponentBase() = default;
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
    MCNAPI ::ParticleSystem::EffectComponentBase::EffectComponentType $getParticleComponentType() const;

    MCNAPI int $getSortOrderNumber() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace ParticleSystem

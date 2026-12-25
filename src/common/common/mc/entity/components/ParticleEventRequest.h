#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/comprehensive/ParticleType.h"
#endif

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class CompoundTag;
#endif
class HashedString;
class MolangVariableMap;
class Vec3;
// clang-format on

struct ParticleEventRequest {
public:
    // ParticleEventRequest inner types declare
    // clang-format off
    struct BasicData;
    struct BreakingItemData;
    struct MolangData;
    struct TerrainData;
    struct TerrainSlideData;
    // clang-format on

    // ParticleEventRequest inner types define
    struct BasicData {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4>  mUnkbf6152;
        ::ll::UntypedStorage<4, 12> mUnk3beb1b;
        ::ll::UntypedStorage<4, 12> mUnk61ab01;
        ::ll::UntypedStorage<4, 4>  mUnkdc8fa0;
        ::ll::UntypedStorage<8, 16> mUnk4528e7;
        ::ll::UntypedStorage<1, 1>  mUnk8fbf2d;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        BasicData& operator=(BasicData const&);
        BasicData();
#endif
        // NOLINTEND
    };

    struct BreakingItemData {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 12>                    mUnk6940a9;
        ::ll::UntypedStorage<4, 16>                    mUnk5d0e19;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 56)> mUnka87d1f;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        BreakingItemData& operator=(BreakingItemData const&);
        BreakingItemData();
#endif
        // NOLINTEND
    };

    struct MolangData {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)> mUnk4fa803;
        ::ll::UntypedStorage<4, 12>                    mUnk8547a6;
        ::ll::UntypedStorage<8, 56>                    mUnkd7c56f;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MolangData& operator=(MolangData const&);
        MolangData();
#endif
        // NOLINTEND
    };

    struct TerrainData {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 12> mUnkf65d15;
        ::ll::UntypedStorage<8, 8>  mUnk23fed8;
        ::ll::UntypedStorage<4, 12> mUnk4c21c0;
        ::ll::UntypedStorage<4, 4>  mUnk9e7aa1;
        ::ll::UntypedStorage<4, 4>  mUnk2c1871;
        ::ll::UntypedStorage<4, 4>  mUnk71ab83;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        TerrainData& operator=(TerrainData const&);
        TerrainData();
#endif
        // NOLINTEND
    };

    struct TerrainSlideData : public ::ParticleEventRequest::TerrainData {};

public:
    // member variables
    // NOLINTBEGIN
    ::std::variant<
        ::ParticleEventRequest::BasicData,
        ::ParticleEventRequest::MolangData,
        ::ParticleEventRequest::TerrainData,
        ::ParticleEventRequest::TerrainSlideData,
        ::ParticleEventRequest::BreakingItemData>
        mData;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ParticleEventRequest();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::ParticleEventRequest addParticle(
        ::ParticleType       id,
        ::Vec3 const&        pos,
        ::Vec3 const&        dir,
        int                  data,
        ::CompoundTag const* tag,
        bool                 isGlobal
    );
#endif

    MCNAPI static ::ParticleEventRequest
    addParticleEffect(::HashedString effect, ::Vec3 const& emitterPosition, ::MolangVariableMap molangVariables);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

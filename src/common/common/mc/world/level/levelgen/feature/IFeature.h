#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/levelgen/feature/FeaturePlacementFailureLogProxy.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Block;
#endif
class BlockDescriptor;
class IBlockWorldGenAPI;
class Random;
class RenderParams;
class SemVersion;
// clang-format on

class IFeature {
public:
    // IFeature inner types declare
    // clang-format off
    struct PlacementContext;
    // clang-format on

    // IFeature inner types define
    struct PlacementContext {
    public:
        // member variables
        // NOLINTBEGIN
        ::IBlockWorldGenAPI&              mTarget;
        ::BlockPos                        mPos;
        ::Random&                         mRandom;
        ::RenderParams&                   mRenderParams;
        ::FeaturePlacementFailureLogProxy mLogger;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        PlacementContext& operator=(PlacementContext const&);
        PlacementContext();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    bool mInternal;
    bool mCanUseInternalFeature;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~IFeature() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~IFeature();
#endif

    virtual ::std::optional<::BlockPos> place(::IFeature::PlacementContext const& context) const = 0;

    virtual bool isValidPlacement(::std::string const& pass);

    virtual void upgradeFormat(::SemVersion const&);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool isAllowedToPlaceFeature(::IFeature const& feature) const;

    MCNAPI bool isInternal() const;

    MCNAPI bool operator==(::IFeature const& other) const;

    MCNAPI bool
    setBlockSafe(::IBlockWorldGenAPI& target, ::BlockPos const& pos, ::Block const& block, int updateFlags) const;

    MCNAPI bool setBlockSafeSimple(::IBlockWorldGenAPI& target, ::BlockPos const& pos, ::Block const& block) const;

    MCNAPI void setCanUseInternalFeature(bool canUseInternalFeature);

    MCNAPI void setIsInternal(bool isInternal);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static bool isExposedTo(
        ::IBlockWorldGenAPI const& target,
        ::BlockPos const&          candidatePos,
        ::BlockDescriptor const&   exposedTo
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
    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isValidPlacement(::std::string const& pass);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $upgradeFormat(::SemVersion const&);
    // NOLINTEND
};
#if !defined(LL_PLAT_A)

// clang-format off
template <>
MCAPI ::ll::type_id_ref Bedrock::typeid_storage_impl<class CommandRegistry, ::IFeature const*>();
// clang-format on
#endif

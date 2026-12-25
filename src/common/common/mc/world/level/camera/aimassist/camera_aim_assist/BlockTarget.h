#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class BlockPos;
#endif
class Vec3;
// clang-format on

namespace CameraAimAssist {

class BlockTarget {
public:
    // BlockTarget inner types declare
    // clang-format off
    struct Side;
    // clang-format on

    // BlockTarget inner types define
    using Sides = ::std::array<::CameraAimAssist::BlockTarget::Side, 3>;

    struct Side {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1>  mUnk71ba93;
        ::ll::UntypedStorage<4, 12> mUnk71aba7;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI Side(::Vec3 const& pos, uchar fid);
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        Side() = default;

#if !defined(LL_PLAT_A)
        Side(::Vec3 const& pos, uchar fid);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Side& operator=(Side const&);
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(::Vec3 const& pos, uchar fid);
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 12> mUnka0cb42;
    ::ll::UntypedStorage<4, 4>  mUnk3e568c;
    ::ll::UntypedStorage<4, 48> mUnk4030f4;
    ::ll::UntypedStorage<1, 1>  mUnk3c70e1;
    ::ll::UntypedStorage<1, 1>  mUnk3061e4;
    ::ll::UntypedStorage<1, 1>  mUnk268e0e;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void addSide(::CameraAimAssist::BlockTarget::Side const& side);

    MCNAPI void forEachSide(::std::function<void(::CameraAimAssist::BlockTarget::Side const&)> const& callback) const;

    MCNAPI float getAimAssistPriorityPercentage() const;

    MCNAPI bool getIsFlowingLiquid() const;

    MCNAPI bool getIsLiquid() const;

    MCNAPI uchar getSidesCount() const;

    MCNAPI void setAimAssistPriorityPercentage(float priorityPercentage);

    MCNAPI void setBlockPos(::BlockPos const& blockPos);

    MCNAPI void setIsLiquid(bool isLiquid, bool isFlowing);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BlockTarget& operator=(BlockTarget const&);
    BlockTarget();
#endif
    // NOLINTEND
};

} // namespace CameraAimAssist

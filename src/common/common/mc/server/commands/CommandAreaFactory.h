#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class CommandArea;
class Dimension;
struct Bounds;
// clang-format on

class CommandAreaFactory : public ::ll::IndirectReturn<CommandAreaFactory> {
public:
    // member variables
    // NOLINTBEGIN
    ::Dimension& mDimension;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit CommandAreaFactory(::Dimension& dimension);
#endif

    MCNAPI ::std::unique_ptr<::CommandArea> _getArea(
        ::Bounds const& requiredArea,
        bool            allowNonTickingPlayerAndTickingAreaChunks,
        bool            allowUnloadedChunks,
        bool            allowPlayerChunks
    ) const;

#if !defined(LL_PLAT_A)
    MCNAPI ::std::unique_ptr<::CommandArea> _getNewCommandArea(::Bounds const& requiredArea) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::unique_ptr<::CommandArea> findArea(
        ::BlockPos const& min,
        ::BlockPos const& max,
        bool              allowNonTickingPlayerAndTickingAreaChunks,
        bool              allowUnloadedChunks,
        bool              allowPlayerChunks
    ) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::unique_ptr<::CommandArea> findAreaWithBuffer(
        ::BlockPos const& min,
        ::BlockPos const& max,
        int               commandVersion,
        bool              allowUnloadedChunks,
        bool              allowPlayerChunks
    ) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit CommandAreaFactory(::Dimension& dimension);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CommandAreaFactory& operator=(CommandAreaFactory const&);
    CommandAreaFactory();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static bool shouldAllowNonTickingPlayerAndTickingAreaChunks(int commandVersion);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Dimension& dimension);
#endif
    // NOLINTEND
};

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/container/EnumSet.h"
#include "mc/world/level/block/NeighborDirection.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
// clang-format on

class NeighborBlockDirections : public ::ll::IndirectReturn<NeighborBlockDirections> {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::EnumSet<::NeighborDirection, (::NeighborDirection)14> mDirections;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI NeighborBlockDirections();

    MCNAPI explicit NeighborBlockDirections(::std::initializer_list<::NeighborDirection> directions);

    MCNAPI bool anySet() const;

    MCNAPI ::NeighborBlockDirections getFlagIntersection(::NeighborBlockDirections const& other) const;

    MCNAPI bool isSet(::NeighborDirection direction) const;

    MCNAPI void set(::NeighborDirection direction, bool value);

    MCNAPI void setAll(bool value);

    MCNAPI void setAllCardinalDirections(bool value);

    MCNAPI void setAllVerticalDirections(bool value);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    NeighborBlockDirections() = default;
#endif

    explicit NeighborBlockDirections(::Bedrock::EnumSet<::NeighborDirection, (::NeighborDirection)14>);

#if !defined(LL_PLAT_A)
    explicit NeighborBlockDirections(::std::initializer_list<::NeighborDirection> directions);
#endif

    explicit NeighborBlockDirections(::NeighborDirection);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::NeighborBlockDirections all();
#endif

    MCNAPI static ::NeighborBlockDirections
    createFromRelativePosition(::BlockPos const& pos, ::BlockPos const& neighborPos);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::std::initializer_list<::NeighborDirection> directions);
#endif
    // NOLINTEND
};

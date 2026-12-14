#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/MultifaceSpreader.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockPos;
class IBlockWorldGenAPI;
// clang-format on

class SculkVeinMultifaceSpreader : public ::MultifaceSpreader {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool _canSpreadInto(
        ::IBlockWorldGenAPI& target,
        ::Block const&       self,
        ::BlockPos const&    pos,
        uchar const          placementDirection
    ) const /*override*/;

    virtual bool _canSpreadFrom(::Block const& block, uchar const facing) const /*override*/;

    virtual bool _isOtherBlockValidAsSource(::Block const& block) const /*override*/;

    virtual ~SculkVeinMultifaceSpreader() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit SculkVeinMultifaceSpreader(::std::vector<::MultifaceSpreader::SpreadType> const& spreadTypes);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SculkVeinMultifaceSpreader();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $_canSpreadInto(
        ::IBlockWorldGenAPI& target,
        ::Block const&       self,
        ::BlockPos const&    pos,
        uchar const          placementDirection
    ) const;

    MCNAPI bool $_canSpreadFrom(::Block const& block, uchar const facing) const;

    MCNAPI bool $_isOtherBlockValidAsSource(::Block const& block) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

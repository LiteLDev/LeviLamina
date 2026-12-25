#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockPos;
class BlockSource;
class IBlockWorldGenAPI;
// clang-format on

class MultifaceSpreader {
public:
    // MultifaceSpreader inner types define
    enum class SpreadType : uchar {
        SamePosition = 0,
        SamePlane    = 1,
        WrapAround   = 2,
    };

    using SpreadTypes = ::std::vector<::MultifaceSpreader::SpreadType>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::MultifaceSpreader::SpreadType> mSpreadTypes;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MultifaceSpreader();

#if !defined(LL_PLAT_A)
    virtual bool _canSpreadFrom(::Block const& block, uchar facing) const;
#endif

#if defined(LL_PLAT_A)
    virtual bool _canSpreadFrom(::Block const& block, uchar const facing) const;
#endif

#if !defined(LL_PLAT_A)
    virtual bool _canSpreadInto(
        ::IBlockWorldGenAPI& target,
        ::Block const&       self,
        ::BlockPos const&    pos,
        uchar                placementDirection
    ) const;
#endif

#if defined(LL_PLAT_A)
    virtual bool _canSpreadInto(
        ::IBlockWorldGenAPI& target,
        ::Block const&       self,
        ::BlockPos const&    pos,
        uchar const          placementDirection
    ) const;
#endif

    virtual bool _isOtherBlockValidAsSource(::Block const& block) const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit MultifaceSpreader(::std::vector<::MultifaceSpreader::SpreadType> const& spreadTypes);

#if !defined(LL_PLAT_A)
    MCAPI ::std::optional<::std::pair<::BlockPos const, uchar const>> getSpreadFromFaceTowardDirection(
        ::IBlockWorldGenAPI& target,
        ::Block const&       self,
        ::Block const&       block,
        ::BlockPos const&    pos,
        uchar                startingFace,
        uchar                spreadDirection
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<::std::pair<::BlockPos const, uchar const>> getSpreadFromFaceTowardDirection(
        ::IBlockWorldGenAPI& target,
        ::Block const&       self,
        ::Block const&       block,
        ::BlockPos const&    pos,
        uchar const          startingFace,
        uchar const          spreadDirection
    ) const;

    MCNAPI int spreadFromAllFacesTowardAllDirections(
        ::IBlockWorldGenAPI& target,
        ::Block const&       self,
        ::Block const&       block,
        ::BlockPos const&    pos
    ) const;
#endif

#if !defined(LL_PLAT_A)
    MCNAPI int spreadFromFaceTowardAllDirections(
        ::IBlockWorldGenAPI& target,
        ::Block const&       self,
        ::Block const&       block,
        ::BlockPos const&    pos,
        uchar                startingFace
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI int spreadFromFaceTowardAllDirections(
        ::IBlockWorldGenAPI& target,
        ::Block const&       self,
        ::Block const&       block,
        ::BlockPos const&    pos,
        uchar const          startingFace
    ) const;
#endif

#if !defined(LL_PLAT_A)
    MCNAPI bool spreadFromFaceTowardDirection(
        ::BlockSource&    region,
        ::Block const&    self,
        ::Block const&    block,
        ::BlockPos const& pos,
        uchar             startingFace,
        uchar             spreadDirection
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool spreadFromFaceTowardDirection(
        ::BlockSource&    region,
        ::Block const&    self,
        ::Block const&    block,
        ::BlockPos const& pos,
        uchar const       startingFace,
        uchar const       spreadDirection
    ) const;
#endif

#if !defined(LL_PLAT_A)
    MCNAPI bool spreadFromFaceTowardRandomDirection(
        ::IBlockWorldGenAPI& target,
        ::Block const&       self,
        ::Block const&       block,
        ::BlockPos const&    pos,
        uchar                startingFace
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool spreadFromFaceTowardRandomDirection(
        ::IBlockWorldGenAPI& target,
        ::Block const&       self,
        ::Block const&       block,
        ::BlockPos const&    pos,
        uchar const          startingFace
    ) const;
#endif

    MCNAPI bool spreadFromRandomFaceTowardRandomDirection(
        ::IBlockWorldGenAPI& target,
        ::Block const&       self,
        ::Block const&       block,
        ::BlockPos const&    pos
    ) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MultifaceSpreader();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::vector<::MultifaceSpreader::SpreadType> const& ALL_SPREAD_TYPES();

    MCNAPI static ::std::vector<::MultifaceSpreader::SpreadType> const& SAME_POSITION_ONLY();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::vector<::MultifaceSpreader::SpreadType> const& spreadTypes);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI bool $_canSpreadFrom(::Block const& block, uchar facing) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool $_canSpreadFrom(::Block const& block, uchar const facing) const;
#endif

#if !defined(LL_PLAT_A)
    MCNAPI bool $_canSpreadInto(
        ::IBlockWorldGenAPI& target,
        ::Block const&       self,
        ::BlockPos const&    pos,
        uchar                placementDirection
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool $_canSpreadInto(
        ::IBlockWorldGenAPI& target,
        ::Block const&       self,
        ::BlockPos const&    pos,
        uchar const          placementDirection
    ) const;
#endif

    MCNAPI bool $_isOtherBlockValidAsSource(::Block const& block) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

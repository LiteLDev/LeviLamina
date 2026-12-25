#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockPos;
// clang-format on

template <typename T0>
class BlockDataFetchResult {};

template <>
class BlockDataFetchResult<::Block> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk1e7645;
    ::ll::UntypedStorage<4, 12> mUnkc5bf02;
    ::ll::UntypedStorage<4, 4>  mUnkaf95d2;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BlockDataFetchResult(::Block const&, ::BlockPos const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockDataFetchResult& operator=(BlockDataFetchResult const&);
    BlockDataFetchResult();
    // NOLINTEND
};

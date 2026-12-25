#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class BlockSource;
#endif
class ChunkViewSource;
// clang-format on

class CommandArea : public ::ll::IndirectReturn<CommandArea> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::ChunkViewSource> mChunkSource;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~CommandArea();

    MCNAPI ::BlockSource& getDimensionBlockSource();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit CommandArea(::std::unique_ptr<::ChunkViewSource>);

#if !defined(LL_PLAT_A)
    ~CommandArea() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CommandArea();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

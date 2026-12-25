#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class BlockSource;
// clang-format on

struct BlockAmbientSoundComponent {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::brstd::move_only_function<bool(::BlockSource&, ::BlockPos const&) const> mCanPlay;
#endif
#if defined(LL_PLAT_A)
    ::brstd::move_only_function<bool(::BlockSource&, ::BlockPos const&) const> mCanPlay;
#endif
    int mOneInChance;
    // NOLINTEND
};

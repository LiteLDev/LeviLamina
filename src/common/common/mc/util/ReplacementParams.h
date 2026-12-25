#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ItemStack;
// clang-format on

namespace Util {

struct ReplacementParams {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk4dddfb;
    ::ll::UntypedStorage<8, 8> mUnkcb8494;
    ::ll::UntypedStorage<4, 8> mUnk1fff11;
    ::ll::UntypedStorage<1, 2> mUnkcc2496;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ReplacementParams(int, ::std::vector<::ItemStack> const&, ::std::optional<int>, ::std::optional<bool>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ReplacementParams& operator=(ReplacementParams const&);
    ReplacementParams();
    // NOLINTEND
};

} // namespace Util

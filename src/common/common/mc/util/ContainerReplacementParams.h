#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/ReplacementParams.h"

// auto generated forward declare list
// clang-format off
class Container;
class ItemStack;
// clang-format on

namespace Util {

struct ContainerReplacementParams : public ::Util::ReplacementParams {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk4bd929;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ContainerReplacementParams(
        ::Container&,
        int,
        ::std::vector<::ItemStack> const&,
        ::std::optional<int>,
        ::std::optional<bool>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ContainerReplacementParams& operator=(ContainerReplacementParams const&);
    ContainerReplacementParams();
    // NOLINTEND
};

} // namespace Util

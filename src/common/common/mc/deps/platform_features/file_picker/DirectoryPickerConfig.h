#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock {

class DirectoryPickerConfig {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ::ll::UntypedStorage<8, 16> mUnkec65b1;
    ::ll::UntypedStorage<8, 16> mUnk94d1eb;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    DirectoryPickerConfig() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    DirectoryPickerConfig& operator=(DirectoryPickerConfig const&);
#endif
    // NOLINTEND
};

} // namespace Bedrock

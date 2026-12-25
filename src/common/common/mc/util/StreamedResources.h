#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class ResourceLocation;
#endif
// clang-format on

namespace mce {

class StreamedResources {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    StreamedResources() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void addToStreamedLocations(uint64 const& directory);

    MCNAPI static void markAsNonStreamable(uint64 const& directory);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI static bool shouldStream(::ResourceLocation const& resourceLocation);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::unordered_set<uint64>& mNonStreamableLocations();

    MCNAPI static ::std::unordered_set<uint64>& mStreamedDirectories();
    // NOLINTEND
};

} // namespace mce

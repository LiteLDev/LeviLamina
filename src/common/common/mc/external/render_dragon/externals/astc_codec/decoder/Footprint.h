#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/render_dragon/externals/astc_codec/FootprintType.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
namespace astc_codec::base { template <typename T0> class Optional; }
#endif
// clang-format on

namespace astc_codec {

class Footprint {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk8fa780;
    ::ll::UntypedStorage<4, 4> mUnk23aea6;
    ::ll::UntypedStorage<4, 4> mUnk5dfc8e;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI explicit Footprint(::astc_codec::FootprintType footprint);
#endif

#if defined(LL_PLAT_A)
    MCNAPI float Bitrate() const;

    MCNAPI uint64 StorageRequirements(int width, int height) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Footprint() = default;

#if defined(LL_PLAT_S)
    explicit Footprint(::astc_codec::FootprintType footprint);
#endif

#if defined(LL_PLAT_A)
    Footprint(::astc_codec::Footprint const&) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Footprint& operator=(Footprint const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::astc_codec::base::Optional<::astc_codec::Footprint> FromDimensions(int width, int height);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI static ::astc_codec::base::Optional<::astc_codec::Footprint>
    FromFootprintType(::astc_codec::FootprintType type);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static int GetHeightForFootprint(::astc_codec::FootprintType footprint);

    MCNAPI static ::astc_codec::base::Optional<::astc_codec::FootprintType>
    GetValidFootprintForDimensions(int width, int height);

    MCNAPI static int GetWidthForFootprint(::astc_codec::FootprintType footprint);

    MCNAPI static ::astc_codec::base::Optional<::astc_codec::Footprint> Parse(char const* footprint_string);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::astc_codec::FootprintType footprint);
#endif
    // NOLINTEND
};

} // namespace astc_codec

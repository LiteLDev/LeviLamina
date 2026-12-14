#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_S)
class BinaryStream;
#endif
// clang-format on

namespace Bedrock::Resources {

struct BinaryHeader {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnkb9ca92;
    ::ll::UntypedStorage<2, 2>  mUnk6ba64f;
    ::ll::UntypedStorage<8, 8>  mUnk6d8f24;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BinaryHeader& operator=(BinaryHeader const&);
    BinaryHeader();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static bool hasMagicNumber(::gsl::span<uchar const> data);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static bool hasMagicNumber(::std::string_view data);
#endif

#if defined(LL_PLAT_S)
    MCNAPI static bool write(::BinaryStream& stream, ::Bedrock::Resources::BinaryHeader const& header);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static bool hasMagicNumber(::gsl::span<uchar const> data);
#endif
    // NOLINTEND
};

} // namespace Bedrock::Resources

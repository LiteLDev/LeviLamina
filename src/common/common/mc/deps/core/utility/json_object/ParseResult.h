#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::JSONObject {

class ParseResult {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnka67298;
    ::ll::UntypedStorage<4, 4> mUnk3b9dac;
    ::ll::UntypedStorage<4, 4> mUnkdb7e00;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool isError() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ParseResult() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ParseResult& operator=(ParseResult const&);
#endif
    // NOLINTEND
};

} // namespace Bedrock::JSONObject

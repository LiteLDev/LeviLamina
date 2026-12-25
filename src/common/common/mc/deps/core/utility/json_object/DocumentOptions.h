#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::JSONObject {

class DocumentOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkefbcb8;
    ::ll::UntypedStorage<8, 8> mUnk832d45;
    ::ll::UntypedStorage<8, 8> mUnk94aba3;
    ::ll::UntypedStorage<4, 4> mUnk2aa1c3;
    ::ll::UntypedStorage<1, 1> mUnk372b12;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DocumentOptions() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DocumentOptions& operator=(DocumentOptions const&);
#endif
    // NOLINTEND
};

} // namespace Bedrock::JSONObject

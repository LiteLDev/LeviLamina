#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/cereal/ResultCode.h"

namespace LoadResultHelpers {

struct ContentLogOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<2, 2>  mUnkf1c0ce;
    ::ll::UntypedStorage<1, 1>  mUnkcd99d1;
    ::ll::UntypedStorage<1, 1>  mUnkc6ec88;
    ::ll::UntypedStorage<8, 24> mUnk4dc5af;
    ::ll::UntypedStorage<8, 24> mUnk5e06f3;
    ::ll::UntypedStorage<8, 24> mUnk945ce6;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ContentLogOptions();

    MCNAPI void addParseFormat(::cereal::ResultCode mask, ::std::string const& formatString);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ContentLogOptions& operator=(ContentLogOptions const&);
    ContentLogOptions();
    ContentLogOptions(ContentLogOptions const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace LoadResultHelpers

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Core { class PathView; }
// clang-format on

namespace Bedrock::Resources {

class PackOptimizer {
public:
    // PackOptimizer inner types declare
    // clang-format off
    struct Config;
    // clang-format on

    // PackOptimizer inner types define
    struct Config {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 32> mUnk562f60;
        ::ll::UntypedStorage<8, 32> mUnkf3bc67;
        ::ll::UntypedStorage<1, 1>  mUnk3222c6;
        ::ll::UntypedStorage<1, 1>  mUnkecf4d4;
        ::ll::UntypedStorage<1, 1>  mUnk857e9d;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~Config();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Config& operator=(Config const&);
        Config();
        Config(Config const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 72> mUnk6a3de8;
    ::ll::UntypedStorage<8, 72> mUnkd05522;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~PackOptimizer();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit PackOptimizer(::Core::PathView);

    explicit PackOptimizer(::Bedrock::Resources::PackOptimizer::Config);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PackOptimizer& operator=(PackOptimizer const&);
    PackOptimizer();
    PackOptimizer(PackOptimizer const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Bedrock::Resources

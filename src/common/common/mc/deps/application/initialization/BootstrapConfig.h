#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace Bedrock::JSONObject { class ObjectNode; }
#endif
// clang-format on

namespace Bedrock {

class BootstrapConfig {
public:
    // BootstrapConfig inner types declare
    // clang-format off
    struct LoadResult;
    // clang-format on

    // BootstrapConfig inner types define
    struct LoadResult {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1> mUnkdc4dae;
        ::ll::UntypedStorage<8, 8> mUnka8141d;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        LoadResult& operator=(LoadResult const&);
        LoadResult();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 4096> mUnk72204f;
    ::ll::UntypedStorage<1, 512>  mUnk801276;
    ::ll::UntypedStorage<8, 88>   mUnkf810e0;
    ::ll::UntypedStorage<8, 8>    mUnk3cb2ad;
    ::ll::UntypedStorage<1, 1>    mUnk48c072;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Bedrock::BootstrapConfig::LoadResult _makeBootstrapError(char const* fmt, ...);

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::JSONObject::ObjectNode const* getRoot() const;
#endif

#if defined(LL_PLAT_S)
    MCNAPI ::Bedrock::BootstrapConfig::LoadResult initialize(char const* fileName);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~BootstrapConfig();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BootstrapConfig() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BootstrapConfig& operator=(BootstrapConfig const&);
#endif

#if defined(LL_PLAT_A)
    BootstrapConfig& operator=(BootstrapConfig const&);
    BootstrapConfig(BootstrapConfig const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::Bedrock::BootstrapConfig& getSharedInstance();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Bedrock

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0, typename T1> class Result; }
// clang-format on

namespace Bedrock {

class ICrashFileApi {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~ICrashFileApi() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~ICrashFileApi();
#endif

    virtual ::std::string_view getSaveRoot() const = 0;

    virtual ::Bedrock::Result<void> createDirectory(char const* path) = 0;

    virtual ::Bedrock::Result<void> writeFile(char const* path, char const* buffer, uint64 bufferSize) = 0;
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

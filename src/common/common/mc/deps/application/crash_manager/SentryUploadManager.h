#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"

// auto generated forward declare list
// clang-format off
class TaskGroup;
namespace Bedrock { class SessionInfo; }
namespace Bedrock { struct PlatformRuntimeInfo; }
namespace Bedrock { template <typename T0, typename T1> class Result; }
namespace Bedrock::Threading { template <typename T0> class Async; }
namespace Core { class Path; }
// clang-format on

namespace Bedrock {

class SentryUploadManager : public ::Bedrock::EnableNonOwnerReferences,
                            public ::Bedrock::ImplBase<::Bedrock::SentryUploadManager> {
public:
    // SentryUploadManager inner types define
    using UploadResult = ::Bedrock::Result<void>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::string getParameters(::Bedrock::SessionInfo const&, ::Bedrock::PlatformRuntimeInfo const*) const = 0;

    virtual ::Bedrock::Threading::Async<::Bedrock::Result<void>>
    uploadMinidump(::TaskGroup&, ::Core::Path const&, ::std::string const&) const = 0;

    virtual ::std::string const& getMinidumpUploadUri() const = 0;

#if defined(LL_PLAT_A)
    virtual ~SentryUploadManager() /*override*/ = default;
#endif
    // NOLINTEND
};

} // namespace Bedrock

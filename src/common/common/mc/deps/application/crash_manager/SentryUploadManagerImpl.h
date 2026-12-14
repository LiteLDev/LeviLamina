#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/application/crash_manager/SentryUploadManager.h"
#if defined(LL_PLAT_A)
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#endif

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

class SentryUploadManagerImpl : public ::Bedrock::SentryUploadManager {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk34c486;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkab00ec;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::string
    getParameters(::Bedrock::SessionInfo const& session, ::Bedrock::PlatformRuntimeInfo const* hardwareInfo) const
        /*override*/;

    virtual ::Bedrock::Threading::Async<::Bedrock::Result<void>>
    uploadMinidump(::TaskGroup& uploadTaskGroup, ::Core::Path const& filePath, ::std::string const& parameters) const
        /*override*/;

    virtual ::std::string const& getMinidumpUploadUri() const /*override*/;

#if defined(LL_PLAT_A)
    virtual ~SentryUploadManagerImpl() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI SentryUploadManagerImpl();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SentryUploadManagerImpl() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SentryUploadManagerImpl& operator=(SentryUploadManagerImpl const&);
    SentryUploadManagerImpl(SentryUploadManagerImpl const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::std::string
    $getParameters(::Bedrock::SessionInfo const& session, ::Bedrock::PlatformRuntimeInfo const* hardwareInfo) const;

    MCNAPI ::Bedrock::Threading::Async<::Bedrock::Result<void>>
    $uploadMinidump(::TaskGroup& uploadTaskGroup, ::Core::Path const& filePath, ::std::string const& parameters) const;

    MCNAPI ::std::string const& $getMinidumpUploadUri() const;
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForImplBase();
#endif
    // NOLINTEND
};

} // namespace Bedrock

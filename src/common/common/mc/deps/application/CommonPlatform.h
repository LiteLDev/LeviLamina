#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class ActivationUri;
namespace Bedrock { class ActivationArguments; }
namespace Bedrock { class IAppHolder; }
namespace Bedrock { struct PlatformBuildInfo; }
namespace Bedrock { struct PlatformRuntimeInfo; }
#endif
// clang-format on

namespace Bedrock {

class CommonPlatform {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ::std::unique_ptr<::Bedrock::PlatformRuntimeInfo>         mPlatformRuntimeInfo;
    ::std::unique_ptr<::Bedrock::PlatformBuildInfo>           mPlatformBuildInfo;
    ::std::atomic<bool>                                       mHasInitialized;
    ::gsl::not_null<::std::shared_ptr<::Bedrock::IAppHolder>> mHolder;
#endif
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    virtual ~CommonPlatform();
#endif

#if defined(LL_PLAT_A)
    virtual ~CommonPlatform() = default;
#endif

#if !defined(LL_PLAT_S)
    virtual bool updatePlatformInfo() = 0;

    virtual bool updatePlatformGraphicsInfo() = 0;

    virtual bool _preAppCreation(::Bedrock::ActivationArguments const&) = 0;

    virtual bool _postAppCreation(::Bedrock::ActivationArguments const& actArgs) = 0;

    virtual void _processActivationArguments(::Bedrock::ActivationArguments const& args) = 0;

    virtual bool _update(bool canRender) = 0;

    virtual void notifyUriListeners_Shim(::ActivationUri const& uri) = 0;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI bool startApp(::Bedrock::ActivationArguments const& actArgs);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    explicit CommonPlatform(::gsl::not_null<::std::shared_ptr<::Bedrock::IAppHolder>>);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CommonPlatform();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace Bedrock

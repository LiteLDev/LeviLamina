#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/application/IAppPlatformImpl.h"

// auto generated forward declare list
// clang-format off
class AppPlatform;
class IClientAppPlatformImpl;
namespace AppPlatformImpl { class IDependencies; }
namespace Bedrock::PubSub { class Subscription; }
namespace Core { class LoadTimeProfiler; }
// clang-format on

namespace AppPlatformImpl {

class Impl : public ::IAppPlatformImpl {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd9017a;
    ::ll::UntypedStorage<8, 16> mUnk6de52a;
    ::ll::UntypedStorage<8, 16> mUnk3e6a32;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Impl() /*override*/;

    virtual ::IClientAppPlatformImpl* getClient() /*override*/;

    virtual void setServiceLocators(::AppPlatform& platform) /*override*/;

    virtual void resetServiceLocators() /*override*/;

    virtual ::Bedrock::PubSub::Subscription initializeLoadProfiler(::Core::LoadTimeProfiler& profiler) /*override*/;

    virtual ::std::string getFullLanguageCode() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit Impl(::std::unique_ptr<::AppPlatformImpl::IDependencies> deps);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Impl& operator=(Impl const&);
    Impl();
    Impl(Impl const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::unique_ptr<::AppPlatformImpl::IDependencies> deps);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::IClientAppPlatformImpl* $getClient();

    MCNAPI void $setServiceLocators(::AppPlatform& platform);

    MCNAPI void $resetServiceLocators();

    MCNAPI ::Bedrock::PubSub::Subscription $initializeLoadProfiler(::Core::LoadTimeProfiler& profiler);

    MCNAPI ::std::string $getFullLanguageCode();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace AppPlatformImpl

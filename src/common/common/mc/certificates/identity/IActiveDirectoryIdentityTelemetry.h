#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/certificates/identity/LastClickedSource.h"
#include "mc/certificates/identity/edu/Role.h"
#include "mc/deps/code_builder/CodeBuilderPerformance.h"
#include "mc/events/identity/EduSignInStage.h"

class IActiveDirectoryIdentityTelemetry {
public:
    // IActiveDirectoryIdentityTelemetry inner types define
    using SignInErrorDetails = ::std::vector<::std::pair<::std::string, ::std::string>>;

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~IActiveDirectoryIdentityTelemetry() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~IActiveDirectoryIdentityTelemetry();
#endif

    virtual void fireEventSignInEdu(
        ::edu::Role                                                     role,
        ::Identity::EduSignInStage                                      stage,
        ::std::string const&                                            tenantType,
        ::std::string const&                                            error,
        ::std::vector<::std::pair<::std::string, ::std::string>> const& details
    ) = 0;

    virtual void fireEventEduDemoConversion(::edu::Role role, ::LastClickedSource lastClickedSource) = 0;

    virtual void fireCodeBuilderLoadPerformanceEvent(::CodeBuilderPerformance::Stage stage) = 0;

    virtual ::std::string getAppSessionId() = 0;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

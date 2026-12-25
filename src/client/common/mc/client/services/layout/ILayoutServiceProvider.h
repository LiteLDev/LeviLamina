#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class ILocalHydratingLayoutServiceCache;
class LayoutRefreshEventSource;
class LayoutService;
// clang-format on

class ILayoutServiceProvider {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ILayoutServiceProvider();

    virtual ::Bedrock::NotNullNonOwnerPtr<::LayoutService> getLayoutService() const = 0;

    virtual ::Bedrock::NotNullNonOwnerPtr<::LayoutRefreshEventSource> getLayoutRefreshEventSource() const = 0;

    virtual ::Bedrock::NotNullNonOwnerPtr<::ILocalHydratingLayoutServiceCache>
    getLocalHydratingLayoutServiceCache() const = 0;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

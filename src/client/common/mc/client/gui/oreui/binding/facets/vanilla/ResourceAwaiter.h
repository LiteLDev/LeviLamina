#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/facets/vanilla/IResourceAwaiter.h"
#include "mc/deps/core/threading/Async.h"
#include "mc/deps/core/threading/AsyncImplBase.h"

// auto generated forward declare list
// clang-format off
class IContentManager;
// clang-format on

namespace OreUI {

class ResourceAwaiter : public ::OreUI::IResourceAwaiter {
public:
    // member variables
    // NOLINTBEGIN
    bool                              mWasLastDone;
    ::IContentManager&                mContentManager;
    ::Bedrock::Threading::Async<void> mRefreshTask;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::OreUI::IResourceAwaiter::Status updateStatus() /*override*/;

    virtual void refreshResources() /*override*/;

    virtual ~ResourceAwaiter() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ResourceAwaiter(::IContentManager&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ResourceAwaiter& operator=(ResourceAwaiter const&);
    ResourceAwaiter();
    ResourceAwaiter(ResourceAwaiter const&);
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
    MCNAPI ::OreUI::IResourceAwaiter::Status $updateStatus();

    MCNAPI void $refreshResources();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace OreUI

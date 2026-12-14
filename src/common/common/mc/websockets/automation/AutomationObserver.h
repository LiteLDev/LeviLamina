#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/deps/core/utility/Observer.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
namespace Core { class SingleThreadedLock; }
#endif
// clang-format on

namespace Automation {

#if defined(LL_PLAT_S)
class AutomationObserver
#else
class AutomationObserver : public ::Core::Observer<::Automation::AutomationObserver, ::Core::SingleThreadedLock>
#endif
{
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual void onConnected(::std::string const& uri) = 0;

    virtual void onConnectionFailed(::std::string const& uri) = 0;

    virtual void onConnectionClosed() = 0;

    virtual void onDuplicateRequestCancel() = 0;
#endif
    // NOLINTEND
};

} // namespace Automation

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace cohtml { class ArgumentsBinder; }
// clang-format on

namespace cohtml {

class IEventHandler {
public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    virtual ~IEventHandler() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~IEventHandler();
#endif

    virtual void Invoke(::cohtml::ArgumentsBinder* binder) = 0;

    virtual void const* GetTarget() = 0;

    virtual void SetTarget(void* target) = 0;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace cohtml

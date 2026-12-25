#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/platform/brstd/function_ref.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
struct ClientBlockData;
#endif
// clang-format on

class IClientBlockData {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ~IClientBlockData() = default;

    virtual void visit(::brstd::function_ref<void(::ClientBlockData const&)> visitor) const;
#endif
    // NOLINTEND
};

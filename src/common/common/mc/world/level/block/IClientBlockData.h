#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
namespace brstd { template <typename T0, typename T1> class function_ref; }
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

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/chunk/ChunkPerformanceData.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
namespace brstd { template <typename T0, typename T1> class function_ref; }
#endif
// clang-format on

class ClientChunkPerformanceData : public ::ChunkPerformanceData {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual void resetAll() /*override*/;

    virtual void visit(::brstd::function_ref<void(::ClientChunkPerformanceData&)> visitor) /*override*/;

    virtual ~ClientChunkPerformanceData() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $resetAll();

    MCNAPI void $visit(::brstd::function_ref<void(::ClientChunkPerformanceData&)> visitor);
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

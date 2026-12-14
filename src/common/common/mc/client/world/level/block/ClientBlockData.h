#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/IClientBlockData.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class BlockGraphics;
namespace brstd { template <typename T0, typename T1> class function_ref; }
#endif
// clang-format on

struct ClientBlockData : public ::IClientBlockData {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ::ll::UntypedStorage<8, 40> mDirectData;
    ::BlockGraphics const*      mBlockGraphics;
#endif
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual void visit(::brstd::function_ref<void(::ClientBlockData const&)> visitor) const /*override*/;

    virtual ~ClientBlockData() /*override*/ = default;
#endif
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
#if !defined(LL_PLAT_S)
    MCNAPI void $visit(::brstd::function_ref<void(::ClientBlockData const&)> visitor) const;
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

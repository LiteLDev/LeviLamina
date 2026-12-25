#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"

namespace mce {

class RendererDebugLayerOutputManager : public ::Bedrock::EnableNonOwnerReferences {
public:
    // RendererDebugLayerOutputManager inner types declare
    // clang-format off
    struct ErrorState;
    // clang-format on

    // RendererDebugLayerOutputManager inner types define
    struct ErrorState : public ::ll::IndirectReturn<ErrorState> {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnkf99ad1;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ErrorState() = default;

        ~ErrorState() = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        ErrorState& operator=(ErrorState const&);
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk1d502a;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(48, 40)> mUnk1d8952;
    ::ll::UntypedStorage<2, 2>                     mUnkdd793f;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RendererDebugLayerOutputManager() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void debugMessageCallback(char const* msg);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RendererDebugLayerOutputManager() = default;

#if defined(LL_PLAT_C)
    explicit RendererDebugLayerOutputManager(ushort);
#endif

#if defined(LL_PLAT_A)
    explicit RendererDebugLayerOutputManager(ushort const);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RendererDebugLayerOutputManager& operator=(RendererDebugLayerOutputManager const&);
    RendererDebugLayerOutputManager(RendererDebugLayerOutputManager const&);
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
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace mce

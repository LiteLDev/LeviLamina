#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/geometry_atlas/InitializeStatus.h"
#include "mc/platform/brstd/move_only_function.h"

namespace GeometryAtlas {

class InitializeCallbackPayload {
public:
    // InitializeCallbackPayload inner types define
    using Callback = ::brstd::move_only_function<void(::GeometryAtlas::InitializeStatus)>;

public:
    // member variables
    // NOLINTBEGIN
    ::brstd::move_only_function<void(::GeometryAtlas::InitializeStatus)> mCallback;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI InitializeCallbackPayload(::GeometryAtlas::InitializeCallbackPayload&& other);

    MCNAPI explicit InitializeCallbackPayload(
        ::brstd::move_only_function<void(::GeometryAtlas::InitializeStatus)> callback
    );
#endif

    MCNAPI ~InitializeCallbackPayload();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    InitializeCallbackPayload(::GeometryAtlas::InitializeCallbackPayload&& other) = default;

    explicit InitializeCallbackPayload(::brstd::move_only_function<void(::GeometryAtlas::InitializeStatus)> callback);
#endif

    ::GeometryAtlas::InitializeCallbackPayload& operator=(::GeometryAtlas::InitializeCallbackPayload&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    InitializeCallbackPayload& operator=(InitializeCallbackPayload const&);
    InitializeCallbackPayload();
    InitializeCallbackPayload(InitializeCallbackPayload const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::GeometryAtlas::InitializeCallbackPayload&& other);

    MCNAPI void* $constructor(::brstd::move_only_function<void(::GeometryAtlas::InitializeStatus)> callback);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace GeometryAtlas

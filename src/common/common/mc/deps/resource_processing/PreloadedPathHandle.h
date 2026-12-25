#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/function_ref.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Resources::Archive { class Reader; }
namespace Core { class Path; }
// clang-format on

namespace Bedrock::Resources {

class PreloadedPathHandle {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkbff645;
    ::ll::UntypedStorage<8, 16>                    mUnk546e2b;
    ::ll::UntypedStorage<8, 24>                    mUnkd29c4b;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PreloadedPathHandle();
#endif

    MCNAPI PreloadedPathHandle(::Bedrock::Resources::PreloadedPathHandle const&);

#if !defined(LL_PLAT_A)
    MCNAPI PreloadedPathHandle(
        ::Core::Path const&                                      root,
        ::std::shared_ptr<::Bedrock::Resources::Archive::Reader> backingObject
    );
#endif

    MCNAPI ~PreloadedPathHandle();

    MCNAPI void forEach(::brstd::function_ref<void(::Core::Path const&)> callback) const;

#if defined(LL_PLAT_A)
    MCNAPI operator bool() const;

    MCNAPI ::Bedrock::Resources::PreloadedPathHandle& operator=(::Bedrock::Resources::PreloadedPathHandle const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PreloadedPathHandle() = default;
#endif

#if defined(LL_PLAT_A)
    PreloadedPathHandle(
        ::Core::Path const&                                      root,
        ::std::shared_ptr<::Bedrock::Resources::Archive::Reader> backingObject
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PreloadedPathHandle& operator=(PreloadedPathHandle const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(::Bedrock::Resources::PreloadedPathHandle const&);

#if !defined(LL_PLAT_A)
    MCNAPI void*
    $constructor(::Core::Path const& root, ::std::shared_ptr<::Bedrock::Resources::Archive::Reader> backingObject);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Bedrock::Resources

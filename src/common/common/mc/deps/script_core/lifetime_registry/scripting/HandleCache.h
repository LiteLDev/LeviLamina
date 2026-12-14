#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct ObjectHandle; }
// clang-format on

namespace Scripting {

class HandleCache {
public:
    // HandleCache inner types declare
    // clang-format off
    struct CacheLookupData;
    // clang-format on

    // HandleCache inner types define
    struct CacheLookupData {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnke261b1;
        ::ll::UntypedStorage<8, 8> mUnka32892;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        CacheLookupData(uint64, uint64);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        CacheLookupData& operator=(CacheLookupData const&);
        CacheLookupData();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk5e0d50;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk5a6279;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~HandleCache();
#endif

    MCNAPI void _add(uint64 typeHash, uint64 keyHash, ::Scripting::ObjectHandle const& handle);

    MCNAPI void _remove(uint64 typeHash, uint64 keyHash);

    MCNAPI ::std::optional<::Scripting::ObjectHandle> _tryGetHandle(uint64 typeHash, uint64 keyHash) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ~HandleCache() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    HandleCache& operator=(HandleCache const&);
    HandleCache();
#endif

#if defined(LL_PLAT_A)
    HandleCache& operator=(HandleCache const&);
    HandleCache();
    HandleCache(HandleCache const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Scripting

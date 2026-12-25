#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/Packed.h"

namespace Bedrock {

class StaticOptimizedString : public ::ll::IndirectReturn<StaticOptimizedString> {
public:
    // StaticOptimizedString inner types define
    enum class StorageType : int {
        Static  = 0,
        Dynamic = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    uint64 mData{};
    // NOLINTEND

public:
    LLNDAPI char const* get() const;

    LLNDAPI uint64 length() const;

    LLNDAPI std::string_view view() const;

    LLNDAPI operator std::string_view() const;

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) StaticOptimizedString(::Bedrock::StaticOptimizedString const& other);

#if defined(LL_PLAT_A)
    MCNAPI StaticOptimizedString(::Bedrock::StaticOptimizedString&& other);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~StaticOptimizedString();

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void _set(char const* data, uint64 length, ::Bedrock::StaticOptimizedString::StorageType storageType);

#if defined(LL_PLAT_A)
    MCNAPI uint64 length() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Bedrock::StaticOptimizedString&
    operator=(::Bedrock::StaticOptimizedString const& other);

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::StaticOptimizedString& operator=(::Bedrock::StaticOptimizedString&& other);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StaticOptimizedString() = default;

#if !defined(LL_PLAT_A)
    StaticOptimizedString(::Bedrock::StaticOptimizedString&& other) = default;
#endif

    StaticOptimizedString(::std::string_view, ::Bedrock::StaticOptimizedString::StorageType);

#if !defined(LL_PLAT_A)
    ::Bedrock::StaticOptimizedString& operator=(::Bedrock::StaticOptimizedString&& other) = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::Bedrock::StaticOptimizedString const& other);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Bedrock::StaticOptimizedString&& other);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};

} // namespace Bedrock

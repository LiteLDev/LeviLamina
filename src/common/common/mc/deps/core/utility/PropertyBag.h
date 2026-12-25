#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/json/Value.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
template <typename T0> class buffer_span;
#endif
// clang-format on

class PropertyBag {
public:
    // member variables
    // NOLINTBEGIN
    ::Json::Value mJsonValue;
    int           mChangeVersion;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PropertyBag();

    MCNAPI explicit PropertyBag(::Json::Value const& jsonValue);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI explicit PropertyBag(::std::string const& serializedJson);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::unique_ptr<::PropertyBag> clone() const;

    MCNAPI void erase(::std::string_view key);

    MCNAPI int getChangeVersion() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool has(::std::string_view key) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool set(::std::string_view key, ::buffer_span<::std::string> val);

    MCNAPI bool set(::std::string_view key, ::buffer_span<int> val);

    MCNAPI bool set(::std::string_view key, ::std::vector<bool> const& val);

    MCNAPI bool set(::std::string_view key, ::std::vector<::Json::Value> const& val);

    MCNAPI ::std::string toString() const;

    MCNAPI ~PropertyBag();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PropertyBag() = default;

    explicit PropertyBag(::Json::Value const& jsonValue);
#endif

    PropertyBag(::PropertyBag const&) = default;

#if defined(LL_PLAT_S)
    explicit PropertyBag(::std::string const& serializedJson);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PropertyBag& operator=(PropertyBag const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::PropertyBag& EMPTY();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::Json::Value const& jsonValue);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::std::string const& serializedJson);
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

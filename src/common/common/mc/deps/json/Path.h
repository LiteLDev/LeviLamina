#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/json/PathArgument.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace Json { class PathArgument; }
#endif
#if defined(LL_PLAT_A)
namespace Json { class Value; }
#endif
// clang-format on

namespace Json {

class Path {
public:
    // Path inner types define
    using Args = ::std::vector<::Json::PathArgument>;

    using InArgs = ::std::vector<::Json::PathArgument const*>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::Json::PathArgument> args_;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI Path(
        ::std::string const&        path,
        ::Json::PathArgument const& a1,
        ::Json::PathArgument const& a2,
        ::Json::PathArgument const& a3,
        ::Json::PathArgument const& a4,
        ::Json::PathArgument const& a5
    );

    MCNAPI ~Path();

    MCNAPI void invalidPath(::std::string const&, int);

    MCNAPI ::Json::Value& make(::Json::Value& root) const;

    MCNAPI void makePath(::std::string const& path, ::std::vector<::Json::PathArgument const*> const& in);

    MCNAPI ::Json::Value const& resolve(::Json::Value const& root) const;

    MCNAPI ::Json::Value resolve(::Json::Value const& root, ::Json::Value const& defaultValue) const;

    MCNAPI void addPathInArg(
        ::std::string const&,
        ::std::vector<::Json::PathArgument const*> const&       in,
        ::std::__wrap_iter<::Json::PathArgument const* const*>& itInArg,
        ::Json::PathArgument::Kind                              kind
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Path(
        ::std::string const&        path,
        ::Json::PathArgument const& a1,
        ::Json::PathArgument const& a2,
        ::Json::PathArgument const& a3,
        ::Json::PathArgument const& a4,
        ::Json::PathArgument const& a5
    );

    ~Path() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Path();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::string const&        path,
        ::Json::PathArgument const& a1,
        ::Json::PathArgument const& a2,
        ::Json::PathArgument const& a3,
        ::Json::PathArgument const& a4,
        ::Json::PathArgument const& a5
    );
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

} // namespace Json

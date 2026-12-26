#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Json {

class PathArgument {
public:
    // PathArgument inner types define
    enum class Kind : LL_PLATVAL_CA(int, uint){
        KindNone  = 0,
        KindIndex = 1,
        KindKey   = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::string              key_;
    uint                       index_;
    ::Json::PathArgument::Kind kind_;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PathArgument();

    MCNAPI explicit PathArgument(char const* key);

    MCNAPI explicit PathArgument(::std::string const& key);

    MCNAPI explicit PathArgument(uint index);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PathArgument() = default;

    explicit PathArgument(char const* key);

    explicit PathArgument(::std::string const& key);

    explicit PathArgument(uint index);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(char const* key);

    MCNAPI void* $constructor(::std::string const& key);

    MCNAPI void* $constructor(uint index);
#endif
    // NOLINTEND
};

} // namespace Json

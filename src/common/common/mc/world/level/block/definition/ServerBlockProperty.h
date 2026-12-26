#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/nbt/CompoundTag.h"

struct ServerBlockProperty {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mName;
    ::CompoundTag mTag;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ServerBlockProperty(::ServerBlockProperty const& other);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~ServerBlockProperty();

#if !defined(LL_PLAT_A)
    MCNAPI ::ServerBlockProperty& operator=(::ServerBlockProperty const& other);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ServerBlockProperty() = default;

    ServerBlockProperty(::std::string, ::CompoundTag);

    ServerBlockProperty(::ServerBlockProperty&&) = default;

#if defined(LL_PLAT_A)
    ::ServerBlockProperty& operator=(::ServerBlockProperty const& other) = default;
#endif

    ::ServerBlockProperty& operator=(::ServerBlockProperty&&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ServerBlockProperty const& other);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $destructor();
    // NOLINTEND
};

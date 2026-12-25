#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Block;
// clang-format on

namespace Core {

template <typename T0, typename T1, typename T2, typename... T3>
class Cache {};

template <>
class Cache<::std::string, ::std::string const, ::std::shared_ptr<::std::string const>> {
public:
    // member variables
    // NOLINTBEGIN
    LL_PLATVAL_CA(::std::shared_mutex, ::std::shared_timed_mutex) mAccess;
    ::std::unordered_map<::std::string, ::std::shared_ptr<::std::string const>> mContent;
    // NOLINTEND
};

template <>
class Cache<ushort, ::Block const*, ::Block const*> {
public:
    // member variables
    // NOLINTBEGIN
    LL_PLATVAL_CA(::std::shared_mutex, ::std::shared_timed_mutex) mAccess;
    ::std::unordered_map<ushort, ::Block const*> mContent;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~Cache();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Core

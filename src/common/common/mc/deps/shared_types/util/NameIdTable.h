#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::Util {

struct NameIdTable {
public:
    // NameIdTable inner types define
#if !defined(LL_PLAT_A)
    using IdType = int;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::std::string, int> mEntries;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~NameIdTable();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::Util

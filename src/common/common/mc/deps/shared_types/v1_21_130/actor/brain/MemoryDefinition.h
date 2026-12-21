#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/shared_types/v1_21_130/actor/brain/MemoryType.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

namespace SharedTypes::v1_21_130::Brain {

struct MemoryDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::HashedString                                     mName;
    ::SharedTypes::v1_21_130::Brain::MemoryType::Value mType;
    bool                                               mPersists;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~MemoryDefinition();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& MEMORY_NAME();

    MCNAPI static ::std::string_view const& MEMORY_PERSISTENCE();

    MCNAPI static ::std::string_view const& MEMORY_TYPE();

    MCAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_130::Brain

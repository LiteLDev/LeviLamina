#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/beta/atomic_client_entity/AtomicClientEntityDefinitions.h"
#include "mc/deps/shared_types/beta/atomic_client_entity/AtomicClientEntityDescription.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class SemVersionConstant;
#endif
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::Beta::AtomicClientEntity {

struct AtomicClientEntityDocument {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::Beta::AtomicClientEntity::AtomicClientEntityDescription mDescription;
    ::SharedTypes::Beta::AtomicClientEntity::AtomicClientEntityDefinitions mDefinitions;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ~AtomicClientEntityDocument();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static ::SemVersionConstant const& VERSION();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::Beta::AtomicClientEntity

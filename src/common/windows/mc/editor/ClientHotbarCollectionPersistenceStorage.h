#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor {

struct ClientHotbarCollectionPersistenceStorage {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 48> mUnk86e237;
    ::ll::UntypedStorage<8, 64> mUnkff4733;
    ::ll::UntypedStorage<8, 48> mUnk8005c7;
    ::ll::UntypedStorage<8, 8>  mUnkb4a915;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ~ClientHotbarCollectionPersistenceStorage();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    ClientHotbarCollectionPersistenceStorage& operator=(ClientHotbarCollectionPersistenceStorage const&);
    ClientHotbarCollectionPersistenceStorage();
#endif

#if defined(LL_PLAT_C)
    ClientHotbarCollectionPersistenceStorage& operator=(ClientHotbarCollectionPersistenceStorage const&);
    ClientHotbarCollectionPersistenceStorage();
    ClientHotbarCollectionPersistenceStorage(ClientHotbarCollectionPersistenceStorage const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Editor

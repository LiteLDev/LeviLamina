#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class AtomicClientEntityDefinitionGroup;
#if defined(LL_PLAT_A)
class AtomicClientEntityFactory;
#endif
class IEntityRegistryOwner;
// clang-format on

class AtomicClientEntityManager {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24>                     mUnk9278fc;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(104, 80)> mUnk7584c0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI AtomicClientEntityManager(
        ::Bedrock::NotNullNonOwnerPtr<::IEntityRegistryOwner>              entityRegistryOwner,
        ::Bedrock::NotNullNonOwnerPtr<::AtomicClientEntityDefinitionGroup> sharedDefinitionGroup
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~AtomicClientEntityManager();

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::AtomicClientEntityDefinitionGroup> getDefinitionGroup();

    MCNAPI ::AtomicClientEntityFactory& getFactory();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    AtomicClientEntityManager(
        ::Bedrock::NotNullNonOwnerPtr<::IEntityRegistryOwner>              entityRegistryOwner,
        ::Bedrock::NotNullNonOwnerPtr<::AtomicClientEntityDefinitionGroup> sharedDefinitionGroup
    );
#endif

#if !defined(LL_PLAT_A)
    ~AtomicClientEntityManager() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AtomicClientEntityManager& operator=(AtomicClientEntityManager const&);
    AtomicClientEntityManager();
#endif

#if defined(LL_PLAT_A)
    AtomicClientEntityManager& operator=(AtomicClientEntityManager const&);
    AtomicClientEntityManager();
    AtomicClientEntityManager(AtomicClientEntityManager const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::IEntityRegistryOwner>              entityRegistryOwner,
        ::Bedrock::NotNullNonOwnerPtr<::AtomicClientEntityDefinitionGroup> sharedDefinitionGroup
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

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#if !defined(LL_PLAT_S)
#include "mc/deps/game_refs/OwnerPtr.h"
#endif

// auto generated forward declare list
// clang-format off
class AtomicClientEntityDefinitionGroup;
#if !defined(LL_PLAT_S)
class EntityContext;
#endif
class IEntityRegistryOwner;
namespace cereal { struct ReflectionCtx; }
// clang-format on

class AtomicClientEntityFactory {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24>                    mUnkf32a88;
    ::ll::UntypedStorage<8, 8>                     mUnkd0c286;
    ::ll::UntypedStorage<8, 8>                     mUnk7f482d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk604fe5;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI AtomicClientEntityFactory(
        ::Bedrock::NotNullNonOwnerPtr<::IEntityRegistryOwner> entityRegistryOwner,
        ::AtomicClientEntityDefinitionGroup&                  definitionGroup,
        ::cereal::ReflectionCtx const&                        ctx
    );
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ~AtomicClientEntityFactory();

    MCNAPI ::OwnerPtr<::EntityContext> createAtomicClientEntity(::std::string const& identifier);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AtomicClientEntityFactory(
        ::Bedrock::NotNullNonOwnerPtr<::IEntityRegistryOwner> entityRegistryOwner,
        ::AtomicClientEntityDefinitionGroup&                  definitionGroup,
        ::cereal::ReflectionCtx const&                        ctx
    );
#endif

#if defined(LL_PLAT_S)
    ~AtomicClientEntityFactory() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    AtomicClientEntityFactory& operator=(AtomicClientEntityFactory const&);
    AtomicClientEntityFactory();
#endif

#if !defined(LL_PLAT_S)
    AtomicClientEntityFactory& operator=(AtomicClientEntityFactory const&);
    AtomicClientEntityFactory();
    AtomicClientEntityFactory(AtomicClientEntityFactory const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::IEntityRegistryOwner> entityRegistryOwner,
        ::AtomicClientEntityDefinitionGroup&                  definitionGroup,
        ::cereal::ReflectionCtx const&                        ctx
    );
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

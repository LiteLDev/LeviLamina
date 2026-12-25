#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class AtomicClientEntityDefinition;
class IMinecraftEventing;
class ResourcePackManager;
#endif
#if defined(LL_PLAT_A)
namespace Core { class Path; }
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

class AtomicClientEntityDefinitionGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk7b48bc;
    ::ll::UntypedStorage<8, 8>                     mUnk26d05d;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI AtomicClientEntityDefinitionGroup();

    MCNAPI ~AtomicClientEntityDefinitionGroup();

    MCNAPI ::std::shared_ptr<::AtomicClientEntityDefinition const>
    _registerDefinition(::AtomicClientEntityDefinition&& definition);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void clear();

    MCNAPI ::cereal::ReflectionCtx const& getReflectionCtx() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void
    loadDefinitionsFromResourcePacks(::ResourcePackManager& resourcePackManager, ::IMinecraftEventing& eventing);

    MCNAPI ::std::shared_ptr<::AtomicClientEntityDefinition const> tryGetDefinition(::std::string const& identifier);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::shared_ptr<::AtomicClientEntityDefinition const>
    tryLoadAndRegisterDefinition(::std::string const& fileContents, ::Core::Path const& filePath, bool isBaseGamePack);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    AtomicClientEntityDefinitionGroup() = default;

    ~AtomicClientEntityDefinitionGroup() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    AtomicClientEntityDefinitionGroup& operator=(AtomicClientEntityDefinitionGroup const&);
#endif

#if !defined(LL_PLAT_S)
    AtomicClientEntityDefinitionGroup& operator=(AtomicClientEntityDefinitionGroup const&);
    AtomicClientEntityDefinitionGroup(AtomicClientEntityDefinitionGroup const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor();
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

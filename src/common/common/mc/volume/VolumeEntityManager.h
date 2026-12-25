#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#if !defined(LL_PLAT_S)
#include "mc/deps/game_refs/OwnerPtr.h"
#endif
#include "mc/deps/game_refs/StackRefResult.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class DefinitionInstanceGroup;
class EntityContext;
#endif
class EntityRegistry;
namespace cereal { struct ReflectionCtx; }
// clang-format on

class VolumeEntityManager : public ::Bedrock::EnableNonOwnerReferences {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>                    mUnkcb445a;
    ::ll::UntypedStorage<8, 8>                     mUnkb8a833;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk8d7d8a;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk4abd44;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~VolumeEntityManager() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~VolumeEntityManager() /*override*/;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI VolumeEntityManager(::StackRefResult<::EntityRegistry> registry, ::cereal::ReflectionCtx& ctx);

    MCNAPI ::OwnerPtr<::EntityContext> _createVolumeEntity(::DefinitionInstanceGroup const& definitionGroup);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    VolumeEntityManager(::StackRefResult<::EntityRegistry> registry, ::cereal::ReflectionCtx& ctx);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    VolumeEntityManager& operator=(VolumeEntityManager const&);
    VolumeEntityManager();
    VolumeEntityManager(VolumeEntityManager const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::StackRefResult<::EntityRegistry> registry, ::cereal::ReflectionCtx& ctx);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

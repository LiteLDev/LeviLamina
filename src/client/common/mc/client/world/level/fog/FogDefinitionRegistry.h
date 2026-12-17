#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/game_refs/OwnerPtr.h"
#include "mc/deps/game_refs/WeakRef.h"

// auto generated forward declare list
// clang-format off
class LinkedAssetValidator;
#if defined(LL_PLAT_A)
class MinEngineVersion;
#endif
class ResourcePackManager;
namespace cereal { struct ReflectionCtx; }
struct FogDefinition;
// clang-format on

class FogDefinitionRegistry : public ::Bedrock::EnableNonOwnerReferences {
public:
    // member variables
    // NOLINTBEGIN
    ::WeakRef<::FogDefinition const>                                        mDefaultFogDefinition;
    ::std::unordered_map<::HashedString, ::OwnerPtr<::FogDefinition const>> mFogDefinitionMap;
    ::std::unordered_map<::HashedString, ::OwnerPtr<::FogDefinition const>> mBackCompatFogDefinitionMap;
    ::std::unordered_map<::HashedString, ::OwnerPtr<::FogDefinition const>> mMergedFogDefinitionMap;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~FogDefinitionRegistry() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI FogDefinitionRegistry();

#if defined(LL_PLAT_A)
    MCNAPI void bindFogTypes(::cereal::ReflectionCtx& ctx);

    MCNAPI void clearBackCompatFogDefinitionMap();

    MCNAPI void clearDefaultFogDefinition();

    MCNAPI void clearMergedFogDefinitionMap();
#endif

    MCNAPI void load(
        ::cereal::ReflectionCtx&                           ctx,
        ::ResourcePackManager&                             rpm,
        ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> validator
    );

    MCNAPI ::WeakRef<::FogDefinition const>
    registerBackCompatFogDefinition(::OwnerPtr<::FogDefinition const> definition);

#if defined(LL_PLAT_A)
    MCNAPI ::WeakRef<::FogDefinition const> registerFogDefinition(::OwnerPtr<::FogDefinition const> definition);

    MCNAPI void registerFogFromJson(
        ::cereal::ReflectionCtx&                           ctx,
        ::std::string const&                               rawJson,
        ::MinEngineVersion const&                          minEngineVersion,
        bool                                               isBaseGamePack,
        ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> validator
    );
#endif

    MCNAPI ::WeakRef<::FogDefinition const> registerMergedFogDefinition(
        ::std::vector<::WeakRef<::FogDefinition const>> fogReferences,
        ::std::string const&                            biome
    );

    MCNAPI void setDefaultFogDefinition(::HashedString const& name, bool useBackCompatMap);

#if defined(LL_PLAT_A)
    MCNAPI void setDefaultMergedFogDefinition(::WeakRef<::FogDefinition const> const& fogRef);

    MCNAPI ::WeakRef<::FogDefinition const> tryGetDefaultFogDefinition() const;
#endif

    MCNAPI ::WeakRef<::FogDefinition const> tryGetFogDefinition(::HashedString const& name) const;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

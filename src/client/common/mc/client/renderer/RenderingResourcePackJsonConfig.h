#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class HashedString;
class IMinecraftEventing;
class LinkedAssetValidator;
class ResourcePackManager;
namespace Puv { class LoadResultAny; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

class RenderingResourcePackJsonConfig : public ::Bedrock::EnableNonOwnerReferences {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mUnk600678;
    ::ll::UntypedStorage<8, 8>                     mUnk31cefd;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Puv::LoadResultAny loadFromString(
        ::cereal::ReflectionCtx const&                     ctx,
        ::std::string const&                               dataJson,
        ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> validator
    ) = 0;

    virtual void loadDataSync(
        ::cereal::ReflectionCtx const&                     ctx,
        ::ResourcePackManager&                             resourcePackManager,
        ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> validator
    ) = 0;

    virtual void _setDefaultIdentifierImpl(::HashedString const& defaultIdentifier) = 0;

    virtual ~RenderingResourcePackJsonConfig() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit RenderingResourcePackJsonConfig(::IMinecraftEventing& eventing);

    MCNAPI ::HashedString const& getDefaultIdentifer() const;

    MCNAPI void setDefaultIdentifier(::HashedString const& defaultIdentifier);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit RenderingResourcePackJsonConfig(::IMinecraftEventing& eventing);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RenderingResourcePackJsonConfig& operator=(RenderingResourcePackJsonConfig const&);
    RenderingResourcePackJsonConfig();
    RenderingResourcePackJsonConfig(RenderingResourcePackJsonConfig const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::IMinecraftEventing& eventing);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

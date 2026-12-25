#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/beta/atomic_client_entity/ScriptDescription.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
namespace SharedTypes::Beta::AtomicClientEntity { struct RenderDescription; }
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

namespace SharedTypes::Beta::AtomicClientEntity {

struct AtomicClientEntityDescription {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                              mIdentifier;
    ::std::map<::std::string, ::std::string>                   mMaterials;
    ::std::map<::std::string, ::std::string>                   mTextures;
    ::std::map<::std::string, ::std::string>                   mGeometry;
    ::std::map<::std::string, ::std::string>                   mAnimations;
    ::std::map<::std::string, ::std::string>                   mParticleEffects;
    ::std::map<::std::string, ::std::string>                   mSoundEffects;
    ::SharedTypes::Beta::AtomicClientEntity::ScriptDescription mScripts;
    ::std::vector<::std::string>                               mRenderControllers;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI AtomicClientEntityDescription();
#endif

    MCNAPI AtomicClientEntityDescription(::SharedTypes::Beta::AtomicClientEntity::AtomicClientEntityDescription const&);

    MCNAPI ~AtomicClientEntityDescription();

#if !defined(LL_PLAT_S)
    MCNAPI ::SharedTypes::Beta::AtomicClientEntity::RenderDescription getRenderDescription() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool hasRender() const;
#endif

    MCNAPI ::SharedTypes::Beta::AtomicClientEntity::AtomicClientEntityDescription&
    operator=(::SharedTypes::Beta::AtomicClientEntity::AtomicClientEntityDescription const&);

    MCNAPI ::SharedTypes::Beta::AtomicClientEntity::AtomicClientEntityDescription&
    operator=(::SharedTypes::Beta::AtomicClientEntity::AtomicClientEntityDescription&&);

    MCNAPI bool operator==(::SharedTypes::Beta::AtomicClientEntity::AtomicClientEntityDescription const&) const;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(::SharedTypes::Beta::AtomicClientEntity::AtomicClientEntityDescription const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::Beta::AtomicClientEntity

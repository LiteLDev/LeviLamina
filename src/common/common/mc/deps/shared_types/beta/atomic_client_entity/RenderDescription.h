#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/beta/atomic_client_entity/ScriptDescription.h"

namespace SharedTypes::Beta::AtomicClientEntity {

struct RenderDescription {
public:
    // member variables
    // NOLINTBEGIN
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
#if defined(LL_PLAT_C)
    MCNAPI RenderDescription(::SharedTypes::Beta::AtomicClientEntity::RenderDescription&&);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ~RenderDescription();

    MCNAPI ::SharedTypes::Beta::AtomicClientEntity::RenderDescription&
    operator=(::SharedTypes::Beta::AtomicClientEntity::RenderDescription&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    RenderDescription& operator=(RenderDescription const&);
    RenderDescription();
    RenderDescription(RenderDescription const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::SharedTypes::Beta::AtomicClientEntity::RenderDescription&&);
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

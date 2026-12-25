#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/legacy/ActorUniqueID.h"

// auto generated forward declare list
// clang-format off
class Actor;
class ActorFetcher;
#if !defined(LL_PLAT_S)
class RenderParams;
#endif
struct ActorDefinitionIdentifier;
// clang-format on

class ActorSoundIdentifier {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorDefinitionIdentifier const&               mIdentifier;
    ::Bedrock::NonOwnerPointer<::ActorFetcher const> mActorFetcher;
    ::ActorUniqueID                                  mActorId;
    bool                                             mIsBaby;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ActorSoundIdentifier();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) explicit ActorSoundIdentifier(::Actor const& actor);

#if defined(LL_PLAT_A)
    MCNAPI ActorSoundIdentifier(
        ::Bedrock::NotNullNonOwnerPtr<::ActorFetcher const> actorFetcher,
        ::ActorDefinitionIdentifier const&                  identifier,
        ::ActorUniqueID                                     actorid,
        bool                                                isBaby
    );
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~ActorSoundIdentifier();

#if defined(LL_PLAT_A)
    MCNAPI ::ActorUniqueID getActorId() const;

    MCNAPI ::ActorDefinitionIdentifier const& getIdentifier() const;

    MCNAPI bool isBaby() const;

    MCNAPI bool isValid() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::std::optional<::RenderParams> tryCreateRenderParamsForVariants() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ActorSoundIdentifier() = default;

    ActorSoundIdentifier(
        ::Bedrock::NotNullNonOwnerPtr<::ActorFetcher const> actorFetcher,
        ::ActorDefinitionIdentifier const&                  identifier,
        ::ActorUniqueID                                     actorid,
        bool                                                isBaby
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ActorSoundIdentifier& operator=(ActorSoundIdentifier const&);
    ActorSoundIdentifier(ActorSoundIdentifier const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::Actor const& actor);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::ActorFetcher const> actorFetcher,
        ::ActorDefinitionIdentifier const&                  identifier,
        ::ActorUniqueID                                     actorid,
        bool                                                isBaby
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $destructor();
    // NOLINTEND
};

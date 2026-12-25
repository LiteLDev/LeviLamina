#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Actor;
// clang-format on

class ActorOwnerComponent : public ::ll::IndirectReturn<ActorOwnerComponent> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::Actor> mActor;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ActorOwnerComponent(::ActorOwnerComponent&& other);

    MCNAPI explicit ActorOwnerComponent(::std::unique_ptr<::Actor> uniqueActor);

    MCNAPI ~ActorOwnerComponent();

    MCNAPI ::Actor& getActor();

    MCNAPI ::Actor& getActor() const;

    MCNAPI ::ActorOwnerComponent& operator=(::ActorOwnerComponent&& other);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ActorOwnerComponent() = default;

#if !defined(LL_PLAT_A)
    ActorOwnerComponent(::ActorOwnerComponent&& other) = default;

    explicit ActorOwnerComponent(::std::unique_ptr<::Actor> uniqueActor);

    ~ActorOwnerComponent() = default;

    ::ActorOwnerComponent& operator=(::ActorOwnerComponent&& other) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ActorOwnerComponent& operator=(ActorOwnerComponent const&);
    ActorOwnerComponent(ActorOwnerComponent const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ActorOwnerComponent&& other);

    MCNAPI void* $constructor(::std::unique_ptr<::Actor> uniqueActor);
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

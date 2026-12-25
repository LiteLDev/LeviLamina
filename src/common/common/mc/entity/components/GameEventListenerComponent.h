#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class GameEventDynamicRegistration;
// clang-format on

class GameEventListenerComponent : public ::ll::IndirectReturn<GameEventListenerComponent> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::GameEventDynamicRegistration> mListenerRegistration;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI GameEventListenerComponent();

    MCNAPI GameEventListenerComponent(::GameEventListenerComponent&& other);
#endif

    MCNAPI ~GameEventListenerComponent();

    MCNAPI bool initialize(::std::unique_ptr<::GameEventDynamicRegistration> registration);

    MCNAPI ::GameEventListenerComponent& operator=(::GameEventListenerComponent&& other);

#if defined(LL_PLAT_A)
    MCNAPI ::GameEventDynamicRegistration* tryGetListenerRegistration() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    GameEventListenerComponent() = default;
#endif

    GameEventListenerComponent(::GameEventListenerComponent&);

#if !defined(LL_PLAT_A)
    GameEventListenerComponent(::GameEventListenerComponent&& other) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GameEventListenerComponent& operator=(GameEventListenerComponent const&);
    GameEventListenerComponent(GameEventListenerComponent const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::GameEventListenerComponent&& other);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

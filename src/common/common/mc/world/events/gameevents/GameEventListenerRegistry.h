#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class IGameEventListener;
// clang-format on

class GameEventListenerRegistry : public ::std::enable_shared_from_this<::GameEventListenerRegistry> {
public:
    // GameEventListenerRegistry inner types define
    using ListenerVector = ::std::vector<::std::reference_wrapper<::IGameEventListener>>;

    using RegistrationToken = ::gsl::final_action<::std::function<void()>>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::reference_wrapper<::IGameEventListener>> mListeners;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::gsl::final_action<::std::function<void()>> registerListener(::IGameEventListener& gameEventListener);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    GameEventListenerRegistry() = default;

    GameEventListenerRegistry(::GameEventListenerRegistry const&) = default;

    GameEventListenerRegistry(::GameEventListenerRegistry&&) = default;

    ::GameEventListenerRegistry& operator=(::GameEventListenerRegistry const&) = default;

    ::GameEventListenerRegistry& operator=(::GameEventListenerRegistry&&) = default;
    // NOLINTEND
};

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ActorEventResponse;
class EventResponse;
namespace BlockTrait { class ITrait; }
struct BlockComponentDescription;
// clang-format on

template <typename T0, typename... T1>
class Factory {};

template <>
class Factory<::ActorEventResponse> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnkc756cf;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~Factory();

#if !defined(LL_PLAT_A)
    MCNAPI ::std::unique_ptr<::ActorEventResponse> create(::std::string const&) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Factory& operator=(Factory const&);
    Factory();
    Factory(Factory const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class Factory<::BlockTrait::ITrait> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk517dc8;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~Factory();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Factory& operator=(Factory const&);
    Factory();
    Factory(Factory const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class Factory<::EventResponse> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk4caf7c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::std::unique_ptr<::EventResponse> create(::std::string const&) const;

    MCNAPI void registerFactory(::std::string const&, ::std::function<::std::unique_ptr<::EventResponse>()>);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Factory& operator=(Factory const&);
    Factory();
#endif
    // NOLINTEND
};

template <>
class Factory<::BlockComponentDescription> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnkf7e521;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~Factory();

#if !defined(LL_PLAT_A)
    MCNAPI ::std::unique_ptr<::BlockComponentDescription> create(::std::string const&) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Factory& operator=(Factory const&);
    Factory();
    Factory(Factory const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

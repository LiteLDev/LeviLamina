#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/server/AsynchronousIPResolver.h"

struct ExternalServer {
public:
    // member variables
    // NOLINTBEGIN
    int                                       id;
    int                                       port;
    int                                       protocol;
    int                                       players;
    int                                       maxPlayers;
    ::std::string                             name;
    ::std::string                             title;
    ::std::string                             version;
    ::std::string                             address;
    int64                                     lastAccessedTime;
    ::std::optional<::AsynchronousIPResolver> mFutureIP;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI
    ExternalServer(int id, ::std::string const& name, ::std::string const& address, int port, int64 lastJoinTime);

    MCNAPI ExternalServer(::ExternalServer const&);

    MCNAPI ~ExternalServer();

    MCNAPI ::AsynchronousIPResolver const& getFutureIP() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ExternalServer() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ExternalServer& operator=(ExternalServer const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void*
    $constructor(int id, ::std::string const& name, ::std::string const& address, int port, int64 lastJoinTime);

    MCNAPI void* $constructor(::ExternalServer const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

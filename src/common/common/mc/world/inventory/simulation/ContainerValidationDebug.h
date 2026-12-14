#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/inventory/simulation/ContainerValidationCaller.h"

class ContainerValidationDebug {
public:
    // ContainerValidationDebug inner types declare
    // clang-format off
    class Client;
    class ServerAuth;
    class ServerScript;
    // clang-format on

    // ContainerValidationDebug inner types define
    class Client : public ::ll::IndirectReturn<Client> {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4> mUnk101c01;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit Client(::ContainerValidationCaller);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Client& operator=(Client const&);
        Client();
        // NOLINTEND
    };

    class ServerAuth : public ::ll::IndirectReturn<ServerAuth> {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4> mUnkc41f33;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit ServerAuth(::ContainerValidationCaller);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ServerAuth& operator=(ServerAuth const&);
        ServerAuth();
        // NOLINTEND
    };

    class ServerScript : public ::ll::IndirectReturn<ServerScript> {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4> mUnk377d8d;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit ServerScript(::ContainerValidationCaller);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ServerScript& operator=(ServerScript const&);
        ServerScript();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ContainerValidationDebug::Client const       mClient;
    ::ContainerValidationDebug::ServerAuth const   mServerAuth;
    ::ContainerValidationDebug::ServerScript const mServerScript;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ContainerValidationDebug(::ContainerValidationCaller);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ContainerValidationDebug();
    // NOLINTEND
};

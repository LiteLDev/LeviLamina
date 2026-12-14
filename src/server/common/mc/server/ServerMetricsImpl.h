#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/server/ServerMetrics.h"

// auto generated forward declare list
// clang-format off
class ServerCommunicationInterface;
class ServerInstance;
// clang-format on

class ServerMetricsImpl : public ::ServerMetrics {
public:
    // ServerMetricsImpl inner types declare
    // clang-format off
    struct DataTransferred;
    // clang-format on

    // ServerMetricsImpl inner types define
    struct DataTransferred {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk6f732d;
        ::ll::UntypedStorage<8, 8> mUnk7d4a71;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        DataTransferred& operator=(DataTransferred const&);
        DataTransferred();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>   mUnk28c8f4;
    ::ll::UntypedStorage<8, 64>  mUnkdb6d5a;
    ::ll::UntypedStorage<8, 8>   mUnk93958d;
    ::ll::UntypedStorage<1, 1>   mUnk2cff8a;
    ::ll::UntypedStorage<8, 616> mUnk644f4c;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ServerMetricsImpl() /*override*/;

    virtual void sendPeriodicMetrics(::ServerInstance& serverInstance) /*override*/;

    virtual void sendServerTickTime(::std::chrono::nanoseconds const& timepoint) /*override*/;

    virtual void sendChunkLoadTelemetryData() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ServerMetricsImpl(::ServerCommunicationInterface*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ServerMetricsImpl& operator=(ServerMetricsImpl const&);
    ServerMetricsImpl();
    ServerMetricsImpl(ServerMetricsImpl const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $sendPeriodicMetrics(::ServerInstance& serverInstance);

    MCNAPI void $sendServerTickTime(::std::chrono::nanoseconds const& timepoint);

    MCNAPI void $sendChunkLoadTelemetryData();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/http/DispatcherProcess.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Http { class Request; }
namespace Bedrock::Http { class Response; }
namespace Bedrock::Threading { template <typename T0> class Async; }
// clang-format on

namespace Bedrock::Http {

class NetworkProblemSimulator : public ::Bedrock::Http::DispatcherProcess {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(336, 240)> mUnk433c2c;
    ::ll::UntypedStorage<8, 8>                       mUnkd05607;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 200)>  mUnkce69c6;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~NetworkProblemSimulator() /*override*/ = default;

    virtual ::Bedrock::Threading::Async<::Bedrock::Http::Response> send(::Bedrock::Http::Request&&) /*override*/;

    virtual void initialize() /*override*/;

    virtual void shutdown() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit NetworkProblemSimulator(::std::shared_ptr<::Bedrock::Http::DispatcherProcess> childProcess);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NetworkProblemSimulator& operator=(NetworkProblemSimulator const&);
    NetworkProblemSimulator();
    NetworkProblemSimulator(NetworkProblemSimulator const&);
    // NOLINTEND
};

} // namespace Bedrock::Http

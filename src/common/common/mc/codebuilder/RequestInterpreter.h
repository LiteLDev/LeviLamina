#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class IMinecraftEventing;
namespace CodeBuilder { class IRequestHandler; }
namespace CodeBuilder { struct CommandRequest; }
namespace CodeBuilder { struct RequestHeader; }
namespace Json { class Value; }
// clang-format on

namespace CodeBuilder {

class RequestInterpreter {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk448ffe;
    ::ll::UntypedStorage<8, 16> mUnke5b61e;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RequestInterpreter();

#if defined(LL_PLAT_A)
    MCNAPI ~RequestInterpreter();
#endif

    MCNAPI void process(
        ::CodeBuilder::IRequestHandler&     sender,
        ::CodeBuilder::RequestHeader const& header,
        ::Json::Value const&                body,
        ::IMinecraftEventing*               eventing
    ) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ~RequestInterpreter() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RequestInterpreter& operator=(RequestInterpreter const&);
#endif

#if defined(LL_PLAT_A)
    RequestInterpreter& operator=(RequestInterpreter const&);
    RequestInterpreter(RequestInterpreter const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static bool _parse(::Json::Value const& command, ::CodeBuilder::CommandRequest& request);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace CodeBuilder

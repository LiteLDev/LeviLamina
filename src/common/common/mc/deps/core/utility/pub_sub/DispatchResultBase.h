#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/pub_sub/DispatchResultCode.h"

namespace Bedrock::PubSub::Detail {

struct DispatchResultBase {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::Bedrock::PubSub::DispatchResultCode> mResultCode;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~DispatchResultBase() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~DispatchResultBase();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DispatchResultBase() = default;

    explicit DispatchResultBase(::Bedrock::PubSub::DispatchResultCode);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Bedrock::PubSub::Detail

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/cereal/BasicSerializerContext.h"
#include "mc/deps/cereal/ResultCode.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { class StaticOptimizedString; }
#if defined(LL_PLAT_A)
namespace cereal { class LogCheckpoint; }
#endif
// clang-format on

namespace cereal {

class SerializerContext : public ::cereal::BasicSerializerContext {
public:
    // SerializerContext inner types declare
    // clang-format off
    struct ScopedPop;
    // clang-format on

    // SerializerContext inner types define
    struct ScopedPop : public ::ll::IndirectReturn<ScopedPop> {
    public:
        // member variables
        // NOLINTBEGIN
        ::cereal::SerializerContext* mContext;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~ScopedPop();
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit ScopedPop(::cereal::SerializerContext&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ScopedPop();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    uint mGeneration;
    uint mLastError;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void clearGenerations(uint from, uint to, ::cereal::ResultCode filter);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void clearGenerations(uint const from, uint const to, ::cereal::ResultCode filter);

    MCNAPI ::cereal::LogCheckpoint getLogCheckpoint();

    MCNAPI bool hasErrors() const;
#endif

    MCNAPI void log(::cereal::ResultCode res, ::Bedrock::StaticOptimizedString msg);

    MCNAPI void popContext();

    MCNAPI ::cereal::SerializerContext&
    pushContext(::Bedrock::StaticOptimizedString propertyName, ::std::optional<uint> propertyId);

    MCNAPI ::cereal::SerializerContext& pushContext(uint containerIndex);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit SerializerContext(::cereal::ResultCode);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SerializerContext() = default;
    // NOLINTEND
};

} // namespace cereal

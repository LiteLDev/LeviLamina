#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/deps/core/container/small_vector.h"

// auto generated inclusion list
#include "mc/deps/cereal/ContextArea.h"
#include "mc/deps/cereal/ResultCode.h"
#include "mc/deps/core/string/StaticOptimizedString.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0, uint T1> class small_vector; }
// clang-format on

namespace cereal {

class BasicSerializerContext {
public:
    // BasicSerializerContext inner types declare
    // clang-format off
    struct TokenHolder;
    struct Context;
    struct LogEntry;
    // clang-format on

    // BasicSerializerContext inner types define
    enum class ContextType : LL_PLATVAL_CA(int, uint){
        ArrayElem = 0,
        Member    = 1,
        Root      = 2,
    };

    struct TokenHolder {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::variant<uint, ::Bedrock::StaticOptimizedString> mToken;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI operator ::std::string_view() const;
#endif

#if defined(LL_PLAT_A)
        MCNAPI operator ::std::string_view() const;
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit TokenHolder(::Bedrock::StaticOptimizedString);

        explicit TokenHolder(uint);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        TokenHolder();
        // NOLINTEND
    };

    struct Context {
    public:
        // member variables
        // NOLINTBEGIN
        ::cereal::BasicSerializerContext::ContextType mType;
        ::cereal::BasicSerializerContext::TokenHolder mToken;
        uint                                          mTokenId;
        uint                                          mPrevIndex;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~Context();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    struct LogEntry {
    public:
        // member variables
        // NOLINTBEGIN
        ::cereal::ResultCode                                                         mResultCode;
        ::cereal::BasicSerializerContext::TokenHolder                                mMessage;
        uint                                                                         mContextIndex;
        ::Bedrock::small_vector<::cereal::BasicSerializerContext::Context, 8> const* mStack;
        uint                                                                         mGeneration;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~LogEntry();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    uint                         mCurrentIndex;
    ::ll::UntypedStorage<8, 272> mStack;
    ::ll::UntypedStorage<8, 400> mLog;
    ::cereal::ResultCode         mErrorCodes;
    ::cereal::ContextArea        mContextArea;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit BasicSerializerContext(::cereal::ResultCode errorCodes);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~BasicSerializerContext();

    MCNAPI ::std::string _getContextString(uint index) const;

#if defined(LL_PLAT_A)
    MCNAPI ::cereal::ContextArea contextArea() const;

    MCNAPI void contextArea(::cereal::ContextArea area);
#endif

    MCNAPI ::std::vector<::cereal::BasicSerializerContext::Context>
    contextFor(::cereal::BasicSerializerContext::LogEntry const& entry) const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::pair<::cereal::BasicSerializerContext::ContextType, ::std::string_view> currentContext() const;

    MCNAPI ::std::string currentContextString() const;

    MCNAPI ::cereal::ResultCode errorCodes() const;
#endif

    MCNAPI ::std::vector<::std::string> errors() const;

#if defined(LL_PLAT_A)
    MCNAPI ::gsl::span<::cereal::BasicSerializerContext::LogEntry const> logEntries() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit BasicSerializerContext(::cereal::ResultCode errorCodes);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BasicSerializerContext() = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::cereal::ResultCode errorCodes);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $destructor();
    // NOLINTEND
};

} // namespace cereal

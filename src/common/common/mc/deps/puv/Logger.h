#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/cereal/BasicSerializerContext.h"
#include "mc/deps/cereal/ResultCode.h"

namespace Puv {

class Logger {
public:
    // Logger inner types declare
    // clang-format off
    struct ParseLogEntry;
    struct UpgradeLogEntry;
    struct ValidationLogEntry;
    // clang-format on

    // Logger inner types define
    enum class UpgradeResultCode : uchar {
        unsupported_version   = 1 << 0,
        src_error             = 1 << 1,
        dst_error             = 1 << 2,
        internal_error        = 1 << 3,
        copy_error            = 1 << 4,
        all                   = 255,
        _entt_enum_as_bitmask = 255,
    };

    enum class ValidationResultCode : uchar {
        warning               = 1,
        error                 = 2,
        all                   = 255,
        _entt_enum_as_bitmask = 255,
    };

    using Context = ::std::pair<::cereal::BasicSerializerContext::ContextType, ::std::string>;

    using ContextType = ::cereal::BasicSerializerContext::ContextType;

    using ParseResultCode = ::cereal::ResultCode;

    struct ParseLogEntry {
    public:
        // member variables
        // NOLINTBEGIN
        ::cereal::ResultCode                                                                     mResultCode;
        ::std::vector<::std::pair<::cereal::BasicSerializerContext::ContextType, ::std::string>> mContext;
        ::std::string                                                                            mMessage;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ParseLogEntry(::Puv::Logger::ParseLogEntry const&);
#endif

#if defined(LL_PLAT_A)
        MCNAPI ~ParseLogEntry();
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ParseLogEntry() = default;

        ParseLogEntry(
            ::cereal::ResultCode,
            ::std::vector<::std::pair<::cereal::BasicSerializerContext::ContextType, ::std::string>>,
            ::std::string
        );
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        ParseLogEntry& operator=(ParseLogEntry const&);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void* $constructor(::Puv::Logger::ParseLogEntry const&);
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

    struct UpgradeLogEntry {
    public:
        // member variables
        // NOLINTBEGIN
        ::Puv::Logger::UpgradeResultCode                                                         mResultCode;
        ::std::vector<::std::pair<::cereal::BasicSerializerContext::ContextType, ::std::string>> mContextSrc;
        ::std::vector<::std::pair<::cereal::BasicSerializerContext::ContextType, ::std::string>> mContextDst;
        ::std::string                                                                            mMessage;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI UpgradeLogEntry(::Puv::Logger::UpgradeLogEntry const&);
#endif

#if defined(LL_PLAT_A)
        MCNAPI ~UpgradeLogEntry();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        UpgradeLogEntry& operator=(UpgradeLogEntry const&);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void* $constructor(::Puv::Logger::UpgradeLogEntry const&);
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

    struct ValidationLogEntry {
    public:
        // member variables
        // NOLINTBEGIN
        ::Puv::Logger::ValidationResultCode mResultCode;
        ::std::string                       mMessage;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ~ValidationLogEntry();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::Puv::Logger::ParseLogEntry>      mParseLog;
    ::std::vector<::Puv::Logger::UpgradeLogEntry>    mUpgradeLog;
    ::std::vector<::Puv::Logger::ValidationLogEntry> mValidationLog;
    ::cereal::ResultCode                             mParseErrorCodes;
    ::Puv::Logger::UpgradeResultCode                 mUpgradeErrorCodes;
    ::Puv::Logger::ValidationResultCode              mValidationErrorCodes;
    bool                                             mHasErrors;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Logger(::Puv::Logger const&);

#if defined(LL_PLAT_A)
    MCNAPI explicit Logger(::cereal::ResultCode parseErrorCodes);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~Logger();

#if defined(LL_PLAT_A)
    MCNAPI bool hasErrors() const;
#endif

    MCNAPI ::Puv::Logger&
    log(::Puv::Logger::UpgradeResultCode                                                         res,
        ::std::vector<::std::pair<::cereal::BasicSerializerContext::ContextType, ::std::string>> src,
        ::std::vector<::std::pair<::cereal::BasicSerializerContext::ContextType, ::std::string>> dst,
        ::std::string                                                                            msg);

    MCNAPI ::Puv::Logger& log(::Puv::Logger::ValidationResultCode res, ::std::string msg);

    MCNAPI ::Puv::Logger&
    log(::cereal::ResultCode                                                                     res,
        ::std::vector<::std::pair<::cereal::BasicSerializerContext::ContextType, ::std::string>> path,
        ::std::string                                                                            msg);

#if !defined(LL_PLAT_A)
    MCNAPI void merge(::Puv::Logger log);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Puv::Logger& operator=(::Puv::Logger&&);

    MCNAPI ::cereal::ResultCode parseErrorCodes() const;

    MCNAPI ::Puv::Logger::UpgradeResultCode upgradeErrorCodes() const;

    MCNAPI ::Puv::Logger::ValidationResultCode validationErrorCodes() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Logger(::Puv::Logger&&) = default;

#if !defined(LL_PLAT_A)
    explicit Logger(::cereal::ResultCode parseErrorCodes);
#endif

    ::Puv::Logger& operator=(::Puv::Logger const&) = default;

#if !defined(LL_PLAT_A)
    ::Puv::Logger& operator=(::Puv::Logger&&) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Logger();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::string contextString(
        ::std::vector<::std::pair<::cereal::BasicSerializerContext::ContextType, ::std::string>> const& contextStack
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Puv::Logger const&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::cereal::ResultCode parseErrorCodes);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};

} // namespace Puv

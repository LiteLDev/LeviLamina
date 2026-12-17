#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/debug/log/LogArea.h"
#include "mc/deps/core/debug/log/LogLevel.h"
#include "mc/deps/core/string/StaticOptimizedString.h"
#include "mc/deps/core/utility/DisableServiceLocatorOverride.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/typeid_t.h"

// auto generated forward declare list
// clang-format off
class ContentLogEndPoint;
class ContextMessageLogger;
// clang-format on

class ContentLog : public ::Bedrock::EnableNonOwnerReferences, public ::DisableServiceLocatorOverride {
public:
    // ContentLog inner types declare
    // clang-format off
    class ContentLogEndPointData;
    class ContentLogScope;
    class ScopeHandler;
    class ThreadSpecificData;
    // clang-format on

    // ContentLog inner types define
    class ContentLogEndPointData {
    public:
        // member variables
        // NOLINTBEGIN
        ::Bedrock::NotNullNonOwnerPtr<::ContentLogEndPoint> mContentLogEndPoint;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~ContentLogEndPointData();
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit ContentLogEndPointData(::gsl::not_null<::ContentLogEndPoint*>);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ContentLogEndPointData();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    class ContentLogScope {
    public:
        // member variables
        // NOLINTBEGIN
        bool                                        mPopScope;
        ::std::weak_ptr<::ContentLog::ScopeHandler> mScopeHandler;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI explicit ContentLogScope(::Bedrock::StaticOptimizedString const& scope);
#endif

        MCNAPI explicit ContentLogScope(::std::string_view scope);

        MCNAPI ContentLogScope(::std::optional<::std::string_view> ref, ::Bedrock::StaticOptimizedString const& str);

        MCNAPI ~ContentLogScope();
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        explicit ContentLogScope(::Bedrock::StaticOptimizedString const& scope);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ContentLogScope();
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(::Bedrock::StaticOptimizedString const& scope);
#endif

        MCNAPI void* $constructor(::std::string_view scope);

        MCNAPI void* $constructor(::std::optional<::std::string_view> ref, ::Bedrock::StaticOptimizedString const& str);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    class ScopeHandler : public ::std::enable_shared_from_this<::ContentLog::ScopeHandler> {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(168, 112)> mThreadSpecificData;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ::std::string getScope();
#endif
        // NOLINTEND
    };

    class ThreadSpecificData {
    public:
        // ThreadSpecificData inner types declare
        // clang-format off
        struct ScopeData;
        // clang-format on

        // ThreadSpecificData inner types define
        struct ScopeData {
        public:
            // member variables
            // NOLINTBEGIN
            ::std::optional<::std::string_view>                   mMessageRef;
            ::Bedrock::StaticOptimizedString                      mMessageStr;
            ::gsl::not_null<::ContentLog::ContentLogScope const*> mContentLogScope;
            // NOLINTEND

        public:
            // special member functions without symbols
            // NOLINTBEGIN
            ScopeData(
                ::std::optional<::std::string_view>,
                ::Bedrock::StaticOptimizedString const&,
                ::gsl::not_null<::ContentLog::ContentLogScope const*>
            );

            ScopeData(::ContentLog::ThreadSpecificData::ScopeData const&) = default;
            // NOLINTEND

        public:
            // prevent constructor by default
            // NOLINTBEGIN
            ScopeData& operator=(ScopeData const&);
            ScopeData();
            // NOLINTEND
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::std::vector<::ContentLog::ThreadSpecificData::ScopeData> mScope;
        ::std::vector<::ContextMessageLogger*>                     mMessageLoggers;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    bool                                                                                            mEnabled;
    ::std::map<::Bedrock::typeid_t<::ContentLog>, ::ContentLog::ContentLogEndPointData>             mEndPoints;
    ::std::mutex                                                                                    mEndpointMutex;
    ::std::shared_ptr<::ContentLog::ScopeHandler>                                                   mScopeHandler;
    ::std::unordered_map<::LogLevel, ::std::unordered_map<::LogArea, ::std::unordered_set<uint64>>> mOnceOnlyMessages;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ContentLog() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ContentLog();

#if !defined(LL_PLAT_A)
    MCAPI void _writeToLog(bool logOnlyOnce, ::LogArea area, ::LogLevel level, char*& args);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void flush();
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool isEnabled() const;
#endif

#if !defined(LL_PLAT_A)
    MCAPI void log(bool logOnlyOnce, ::LogLevel level, ::LogArea area, ...);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void log(bool const logOnlyOnce, ::LogLevel const level, ::LogArea const area, ...);

    MCNAPI void popThreadSpecificMessageLogger();

    MCNAPI void pushThreadSpecificMessageLogger(::ContextMessageLogger* messageLogger);
#endif

    MCNAPI void registerEndPoint(::Bedrock::typeid_t<::ContentLog> id, ::gsl::not_null<::ContentLogEndPoint*> endPoint);

#if !defined(LL_PLAT_A)
    MCNAPI void unregisterEndPoint(::gsl::not_null<::ContentLogEndPoint*> endPoint);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void unregisterEndPoint(::gsl::not_null<::ContentLogEndPoint*> const endPoint);

    MCNAPI void updateEnabledStatus();

    MCNAPI void
    _writeToLog(bool const logOnlyOnce, ::LogArea const area, ::LogLevel const level, __builtin_va_list& args);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static char const* getLogAreaName(::LogArea area);

    MCNAPI static char const* getLogLevelName(::LogLevel level);
#endif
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

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/profiler/ProfileClient.h"
#include "mc/deps/profiler/ThreadFrameType.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Profile { class ScopeStackStorage; }
#if !defined(LL_PLAT_S)
namespace Bedrock::Profile::Whisker { struct ScopeData; }
#endif
namespace Bedrock::Profiler::details { struct StaticProfLabel; }
namespace Bedrock::RefCount::details { struct KeepAlive; }
namespace Core::Profile { class ScopeToken; }
namespace brstd { struct source_location; }
namespace brstd { template <typename T0, typename T1> class basic_cstring_view; }
// clang-format on

namespace Core::Profile {

class Whisker_ProfileClient : public ::Core::Profile::ProfileClient {
public:
    // Whisker_ProfileClient inner types define
    using KeepAliveHandle = ::std::shared_ptr<::Bedrock::RefCount::details::KeepAlive const>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Whisker_ProfileClient() /*override*/;

    virtual void onFrameTransition(uchar previousFrameType) /*override*/;

    virtual void onThreadCreate(
        ::brstd::basic_cstring_view<char, ::std::char_traits<char>> name,
        ::Core::Profile::ThreadFrameType                            frameType
    ) /*override*/;

    virtual void onThreadDestroy() /*override*/;

    virtual void onMainThreadCreate() /*override*/;

    virtual void onMainThreadDestroy() /*override*/;

    virtual void enterCPUProfile(
        ::Bedrock::Profile::ScopeStackStorage& scope,
        ::Core::Profile::ScopeToken const&     token
    ) /*override*/;

    virtual void leaveCPUProfile(
        ::Bedrock::Profile::ScopeStackStorage& scope,
        ::Core::Profile::ScopeToken const&     token
    ) /*override*/;

    virtual void generateCPUProfileTokenStatic(
        ::Core::Profile::ScopeToken&                  target,
        char const*                                   group,
        ::Bedrock::Profiler::details::StaticProfLabel label,
        uint                                          color,
        ::brstd::source_location const&               location
    ) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void fetchData(::gsl::span<::Bedrock::Profile::Whisker::ScopeData> output, ::std::thread::id thread) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::shared_ptr<::Bedrock::RefCount::details::KeepAlive const> makeActive(::std::string_view consumerName);

    MCNAPI void prepareForFetch(::Bedrock::Profile::Whisker::ScopeData& output, void const* key) const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void purgeAllRecords();
#endif

#if defined(LL_PLAT_C)
    MCNAPI void
    queryThreadIDsByType(::std::vector<::std::thread::id>& output, ::Core::Profile::ThreadFrameType threadType) const;

    MCNAPI void resolveUniqueKeysByName(
        ::gsl::span<void const*>              output,
        ::gsl::span<::std::string_view const> names,
        ::std::thread::id                     thread
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void fetchData(::gsl::span<::Bedrock::Profile::Whisker::ScopeData> output, ::std::__thread_id thread) const;

    MCNAPI void
    queryThreadIDsByType(::std::vector<::std::__thread_id>& output, ::Core::Profile::ThreadFrameType threadType) const;

    MCNAPI void resolveUniqueKeysByName(
        ::gsl::span<void const*>              output,
        ::gsl::span<::std::string_view const> names,
        ::std::__thread_id                    thread
    ) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Whisker_ProfileClient() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::Core::Profile::Whisker_ProfileClient getInterface();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $onFrameTransition(uchar previousFrameType);

    MCNAPI void $onThreadCreate(
        ::brstd::basic_cstring_view<char, ::std::char_traits<char>> name,
        ::Core::Profile::ThreadFrameType                            frameType
    );

    MCNAPI void $onThreadDestroy();

    MCNAPI void $onMainThreadCreate();

    MCNAPI void $onMainThreadDestroy();

    MCNAPI void
    $enterCPUProfile(::Bedrock::Profile::ScopeStackStorage& scope, ::Core::Profile::ScopeToken const& token);

    MCNAPI void
    $leaveCPUProfile(::Bedrock::Profile::ScopeStackStorage& scope, ::Core::Profile::ScopeToken const& token);

    MCNAPI void $generateCPUProfileTokenStatic(
        ::Core::Profile::ScopeToken&                  target,
        char const*                                   group,
        ::Bedrock::Profiler::details::StaticProfLabel label,
        uint                                          color,
        ::brstd::source_location const&               location
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Core::Profile

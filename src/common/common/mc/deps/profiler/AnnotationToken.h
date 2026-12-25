#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Profile { class ScopeStackStorage; }
namespace Bedrock::Profiler::details { struct DynamicProfLabel; }
namespace Bedrock::Profiler::details { struct StaticProfLabel; }
namespace Core::Profile { class ProfileGroup; }
namespace brstd { struct source_location; }
// clang-format on

namespace Core::Profile {

class AnnotationToken {
public:
    // AnnotationToken inner types declare
    // clang-format off
    struct AnnotationData;
    struct CounterImplToken;
    struct LogImplToken;
    struct ScopeImplToken;
    // clang-format on

    // AnnotationToken inner types define
    struct AnnotationData {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8>  mUnk39a3cb;
        ::ll::UntypedStorage<8, 24> mUnkc92dc7;
        ::ll::UntypedStorage<4, 4>  mUnkfc31c4;
        ::ll::UntypedStorage<8, 32> mUnk99de04;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        AnnotationData& operator=(AnnotationData const&);
        AnnotationData();
#endif
        // NOLINTEND
    };

    struct CounterImplToken {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4>  mUnka0a4c7;
        ::ll::UntypedStorage<8, 56> mUnkfa9249;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        CounterImplToken& operator=(CounterImplToken const&);
        CounterImplToken();
#endif
        // NOLINTEND
    };

    struct LogImplToken {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4>  mUnkb32264;
        ::ll::UntypedStorage<8, 32> mUnkecf27d;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        LogImplToken& operator=(LogImplToken const&);
        LogImplToken();
#endif
        // NOLINTEND
    };

    struct ScopeImplToken {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4>                       mUnk98e8f8;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(112, 104)> mUnkc028d1;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        ScopeImplToken& operator=(ScopeImplToken const&);
        ScopeImplToken();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                       mUnkc13091;
    ::ll::UntypedStorage<1, 1>                       mUnkd1be89;
    ::ll::UntypedStorage<8, 72>                      mUnk6d1525;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(120, 112)> mUnkda9c96;
    ::ll::UntypedStorage<8, 64>                      mUnkb6858a;
    ::ll::UntypedStorage<8, 40>                      mUnk206345;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI AnnotationToken(
        ::Core::Profile::ProfileGroup const& group,
        uchar                                flags,
        char const*                          label,
        uint                                 color,
        ::brstd::source_location const&      location
    );

    MCNAPI AnnotationToken(
        ::Core::Profile::ProfileGroup const&          group,
        uchar                                         flags,
        ::Bedrock::Profiler::details::StaticProfLabel label,
        uint                                          color,
        ::brstd::source_location const&               location
    );
#endif

    MCNAPI ~AnnotationToken();

#if defined(LL_PLAT_A)
    MCNAPI bool emitCounterValue(int64 value);

    MCNAPI bool enterScope(::Bedrock::Profile::ScopeStackStorage& scope);
#endif

    MCNAPI bool enterScopeInternal(
        ::Bedrock::Profile::ScopeStackStorage&                          scope,
        ::std::optional<::Bedrock::Profiler::details::DynamicProfLabel> dynamicLabel
    );

#if defined(LL_PLAT_A)
    MCNAPI void leaveScope(::Bedrock::Profile::ScopeStackStorage& scope);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AnnotationToken(
        ::Core::Profile::ProfileGroup const& group,
        uchar                                flags,
        char const*                          label,
        uint                                 color,
        ::brstd::source_location const&      location
    );
#endif

    AnnotationToken(
        ::Core::Profile::ProfileGroup const&,
        uchar,
        ::Bedrock::Profiler::details::DynamicProfLabel,
        uint,
        ::brstd::source_location const&
    );

#if !defined(LL_PLAT_A)
    AnnotationToken(
        ::Core::Profile::ProfileGroup const&          group,
        uchar                                         flags,
        ::Bedrock::Profiler::details::StaticProfLabel label,
        uint                                          color,
        ::brstd::source_location const&               location
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AnnotationToken& operator=(AnnotationToken const&);
    AnnotationToken();
    AnnotationToken(AnnotationToken const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::Core::Profile::ProfileGroup const& group,
        uchar                                flags,
        char const*                          label,
        uint                                 color,
        ::brstd::source_location const&      location
    );

    MCNAPI void* $constructor(
        ::Core::Profile::ProfileGroup const&          group,
        uchar                                         flags,
        ::Bedrock::Profiler::details::StaticProfLabel label,
        uint                                          color,
        ::brstd::source_location const&               location
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Core::Profile

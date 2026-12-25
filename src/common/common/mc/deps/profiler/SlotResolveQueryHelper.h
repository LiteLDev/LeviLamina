#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Profile::Whisker { struct ScopeData; }
// clang-format on

namespace Bedrock::Profile::Whisker {

class SlotResolveQueryHelper {
public:
    // SlotResolveQueryHelper inner types define
    using SlotRef = ::gsl::not_null<::Bedrock::Profile::Whisker::ScopeData const*>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(4, 8), LL_PLATVAL_CA(4, 8)> LL_PLATVAL_CA(mUnk56cc91, mUnke16cbf);
    ::ll::UntypedStorage<8, 24>                                    mUnkb1ddb2;
    ::ll::UntypedStorage<8, 24>                                    mUnk44eacd;
    ::ll::UntypedStorage<8, 24>                                    mUnk8fb4bb;
    ::ll::UntypedStorage<8, 24>                                    mUnk6abd51;
    ::ll::UntypedStorage<8, 24>                                    mUnk189a45;
    ::ll::UntypedStorage<8, 24>                                    mUnk950700;
    ::ll::UntypedStorage<8, 24>                                    mUnk9bb18e;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI SlotResolveQueryHelper(::std::thread::id thread, ::gsl::span<::std::string_view const> names);
#endif

    MCNAPI ~SlotResolveQueryHelper();

#if defined(LL_PLAT_A)
    MCNAPI ::std::__thread_id getAssociatedThreadID() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::Bedrock::Profile::Whisker::SlotResolveQueryHelper&
    operator=(::Bedrock::Profile::Whisker::SlotResolveQueryHelper&&);

    MCNAPI ::gsl::span<::gsl::not_null<::Bedrock::Profile::Whisker::ScopeData const*>> tryResolveAndFetchAll();
#endif

#if defined(LL_PLAT_A)
    MCNAPI SlotResolveQueryHelper(::std::__thread_id thread, ::gsl::span<::std::string_view const> names);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SlotResolveQueryHelper() = default;

    SlotResolveQueryHelper(::Bedrock::Profile::Whisker::SlotResolveQueryHelper const&) = default;

    SlotResolveQueryHelper(::Bedrock::Profile::Whisker::SlotResolveQueryHelper&&) = default;

#if defined(LL_PLAT_S)
    SlotResolveQueryHelper(::std::thread::id thread, ::gsl::span<::std::string_view const> names);
#endif

    ::Bedrock::Profile::Whisker::SlotResolveQueryHelper&
    operator=(::Bedrock::Profile::Whisker::SlotResolveQueryHelper const&) = default;

#if defined(LL_PLAT_S)
    ::Bedrock::Profile::Whisker::SlotResolveQueryHelper&
    operator=(::Bedrock::Profile::Whisker::SlotResolveQueryHelper&&) = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::std::thread::id thread, ::gsl::span<::std::string_view const> names);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::__thread_id thread, ::gsl::span<::std::string_view const> names);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Bedrock::Profile::Whisker

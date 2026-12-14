#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/StaticOptimizedString.h"
#include "mc/platform/brstd/move_only_function.h"

class Interaction {
public:
    // Interaction inner types define
    using ExecutionCallback = ::brstd::move_only_function<void() &&>;

public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::StaticOptimizedString               mInteractText;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mCallback;
    bool                                           mSwing : 1;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void execute() &&;

    MCNAPI ::std::string_view getInteractText() const;

    MCNAPI bool isSuccessful() const;

    MCNAPI bool shouldSwing() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Interaction() = default;

    Interaction(::Bedrock::StaticOptimizedString, ::brstd::move_only_function<void() &&>, bool);

    Interaction(::Interaction&&) = default;

    ::Interaction& operator=(::Interaction&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Interaction& operator=(Interaction const&);
    Interaction(Interaction const&);
#endif

#if defined(LL_PLAT_A)
    Interaction& operator=(Interaction const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::Interaction Failure();
#endif

    MCNAPI static ::Interaction
    Success(::Bedrock::StaticOptimizedString interactText, ::brstd::move_only_function<void() &&> callback);

#if defined(LL_PLAT_A)
    MCNAPI static ::Interaction
    SuccessNoSwing(::Bedrock::StaticOptimizedString interactText, ::brstd::move_only_function<void() &&> callback);
#endif
    // NOLINTEND
};

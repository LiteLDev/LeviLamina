#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Actor;
template <typename T0> class SelectorIterator;
// clang-format on

template <typename T0>
class CommandSelectorResults {};

template <>
class CommandSelectorResults<::Actor> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::std::vector<::Actor*>> mTargets;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI CommandSelectorResults();

    MCNAPI CommandSelectorResults(::CommandSelectorResults<::Actor> const& results);
#endif

    MCNAPI ~CommandSelectorResults();

    MCNAPI ::SelectorIterator<::Actor> begin() const;

#if defined(LL_PLAT_A)
    MCAPI bool empty() const;
#endif

    MCNAPI ::SelectorIterator<::Actor> end() const;

#if defined(LL_PLAT_A)
    MCNAPI ::Actor* get() const;

    MCNAPI uint size() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CommandSelectorResults() = default;

    CommandSelectorResults(::CommandSelectorResults<::Actor> const& results);
#endif

    explicit CommandSelectorResults(::std::shared_ptr<::std::vector<::Actor*>>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CommandSelectorResults& operator=(CommandSelectorResults const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::CommandSelectorResults<::Actor> const& results);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

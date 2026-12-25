#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/server/commands/CommandSelector.h"

// auto generated inclusion list
#include "mc/server/commands/CommandSelectorBase.h"

// auto generated forward declare list
// clang-format off
class Actor;
#if defined(LL_PLAT_A)
class CommandOrigin;
template <typename T0> class CommandSelectorResults;
#endif
// clang-format on

template <typename T0>
class WildcardCommandSelector : public CommandSelector<T0> {
public:
    using CommandSelector<T0>::CommandSelector;
};

template <>
class WildcardCommandSelector<::Actor> : public ::CommandSelectorBase {
public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI WildcardCommandSelector();

    MCNAPI ::CommandSelectorResults<::Actor> results(::CommandOrigin const& origin) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WildcardCommandSelector() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};
#if !defined(LL_PLAT_A)

// clang-format off
template <>
MCAPI ::ll::type_id_ref Bedrock::typeid_storage_impl<class CommandRegistry, ::WildcardCommandSelector<::Actor>>();
// clang-format on
#endif

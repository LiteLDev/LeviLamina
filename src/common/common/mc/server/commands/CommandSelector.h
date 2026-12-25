#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/server/commands/CommandOrigin.h"
#include "mc/server/commands/CommandSelectorBase.h"
#include "mc/server/commands/CommandSelectorResults.h"

// auto generated inclusion list
#include "mc/server/commands/CommandSelectorBase.h"

// auto generated forward declare list
// clang-format off
class Actor;
class CommandOrigin;
class Player;
template <typename T0> class CommandSelectorResults;
// clang-format on

template <typename T>
class CommandSelector : CommandSelectorBase {
public:
    CommandSelector() : CommandSelectorBase(std::is_same_v<T, Player>) {}
    MCAPI CommandSelectorResults<T> results(CommandOrigin const& a0) const;
};

template <>
class CommandSelector<::Actor> : public ::CommandSelectorBase {
public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCAPI CommandSelector();
#endif

    LL_PLATVAL_CA(MCFOLD, MCAPI)::CommandSelectorResults<::Actor> results(::CommandOrigin const& origin) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CommandSelector() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCAPI void* $constructor();
#endif
    // NOLINTEND
};

template <>
class CommandSelector<::Player> : public ::CommandSelectorBase {
public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCAPI CommandSelector();
#endif

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::CommandSelectorResults<::Player> results(::CommandOrigin const& origin) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CommandSelector() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCAPI void* $constructor();
#endif
    // NOLINTEND
};
#if !defined(LL_PLAT_A)

// clang-format off
template <>
MCAPI ::ll::type_id_ref Bedrock::typeid_storage_impl<class CommandRegistry, ::CommandSelector<::Actor>>();
template <>
MCAPI ::ll::type_id_ref Bedrock::typeid_storage_impl<class CommandRegistry, ::CommandSelector<::Player>>();
// clang-format on
#endif

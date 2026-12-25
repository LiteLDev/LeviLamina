#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace npc { struct CommandAction; }
namespace npc { struct UrlAction; }
// clang-format on

namespace npc {

struct ActionContainer {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::variant<::npc::CommandAction, ::npc::UrlAction>> mActions;
    ::std::vector<uint64>                                                 mButtons;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ActionContainer();

#if defined(LL_PLAT_A)
    MCNAPI ::std::variant<::npc::CommandAction, ::npc::UrlAction>* at(uint64 i);

    MCNAPI ::std::variant<::npc::CommandAction, ::npc::UrlAction> const* at(uint64 i) const;

    MCNAPI uint64 countButtons() const;

    MCNAPI uint64 countUrl() const;
#endif

    MCNAPI void push(::std::variant<::npc::CommandAction, ::npc::UrlAction>&& action);

#if !defined(LL_PLAT_S)
    MCNAPI void remove(uint64 index);
#endif

    MCNAPI void reset(::std::vector<::std::variant<::npc::CommandAction, ::npc::UrlAction>>&& data);

#if defined(LL_PLAT_A)
    MCNAPI uint64 size() const;

    MCNAPI uint64 toIndex(uint64 buttonIndex) const;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace npc

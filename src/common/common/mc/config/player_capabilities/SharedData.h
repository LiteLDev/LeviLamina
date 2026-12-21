#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/config/ChatRestrictionLevel.h"
#include "mc/config/player_capabilities/ISharedData.h"

// auto generated forward declare list
// clang-format off
class Level;
struct GameRuleId;
// clang-format on

namespace PlayerCapabilities {

struct SharedData : public ::PlayerCapabilities::ISharedData {
public:
    // member variables
    // NOLINTBEGIN
    ::Level const& mLevel;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ::std::optional<bool> isGameRuleEnabled(::GameRuleId rule) const /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ::std::optional<bool> isGameRuleEnabled(::GameRuleId const rule) const;
#endif

    virtual ::ChatRestrictionLevel getChatRestrictionLevel() const /*override*/;

    virtual ~SharedData() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit SharedData(::Level const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SharedData& operator=(SharedData const&);
    SharedData();
    SharedData(SharedData const&);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::std::optional<bool> $isGameRuleEnabled(::GameRuleId rule) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<bool> $isGameRuleEnabled(::GameRuleId const rule) const;
#endif

    MCNAPI ::ChatRestrictionLevel $getChatRestrictionLevel() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace PlayerCapabilities

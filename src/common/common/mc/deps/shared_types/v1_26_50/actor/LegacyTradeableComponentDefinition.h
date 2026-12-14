#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_50 {

struct LegacyTradeableComponentDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mDisplayName;
    ::std::string mTradeTablePath;
    bool          mUseNewTradeScreen;
    bool          mPersistTrades;
    bool          mConvertTradesEconomy;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI LegacyTradeableComponentDefinition(::SharedTypes::v1_26_50::LegacyTradeableComponentDefinition const&);

    MCNAPI ::SharedTypes::v1_26_50::LegacyTradeableComponentDefinition&
    operator=(::SharedTypes::v1_26_50::LegacyTradeableComponentDefinition&&);
#endif

    MCNAPI bool operator==(::SharedTypes::v1_26_50::LegacyTradeableComponentDefinition const&) const;

#if defined(LL_PLAT_A)
    MCNAPI ~LegacyTradeableComponentDefinition();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    LegacyTradeableComponentDefinition& operator=(LegacyTradeableComponentDefinition const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static bool const& DEFAULT_CONVERT_TRADES_ECONOMY();

    MCNAPI static bool const& DEFAULT_NEW_SCREEN();

    MCNAPI static bool const& DEFAULT_PERSIST_TRADES();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_26_50::LegacyTradeableComponentDefinition const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_50

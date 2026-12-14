#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/DeserializeDataSettings.h"

// auto generated forward declare list
// clang-format off
class ActorMigratedDefinitionFactory;
// clang-format on

namespace JsonComponentGlueUtils {

struct CustomUpgradeData {
public:
    // member variables
    // NOLINTBEGIN
    ::DeserializeDataSettings                                mDeserializeDataSettings;
    ::gsl::not_null<::ActorMigratedDefinitionFactory const*> mFactory;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~CustomUpgradeData();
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

} // namespace JsonComponentGlueUtils

#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ClientBiomeJsonDocumentHelper {

struct ComponentMap {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnk52603c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::ClientBiomeJsonDocumentHelper::ComponentMap const&) const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI ~ComponentMap();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    ComponentMap& operator=(ComponentMap const&);
    ComponentMap();
#endif

#if defined(LL_PLAT_C)
    ComponentMap& operator=(ComponentMap const&);
    ComponentMap();
    ComponentMap(ComponentMap const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace ClientBiomeJsonDocumentHelper

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class EntityRegistry;
// clang-format on

namespace RewindSimulation {

class ExternalDataSwapper {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkf940aa;
    ::ll::UntypedStorage<8, 8> mUnk748e47;
    ::ll::UntypedStorage<8, 8> mUnkfa8568;
    ::ll::UntypedStorage<8, 8> mUnk11a317;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ~ExternalDataSwapper();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ExternalDataSwapper(::EntityRegistry&);

#if defined(LL_PLAT_S)
    ~ExternalDataSwapper() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    ExternalDataSwapper& operator=(ExternalDataSwapper const&);
    ExternalDataSwapper();
#endif

#if !defined(LL_PLAT_S)
    ExternalDataSwapper& operator=(ExternalDataSwapper const&);
    ExternalDataSwapper();
    ExternalDataSwapper(ExternalDataSwapper const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace RewindSimulation

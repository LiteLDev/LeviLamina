#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::v1_21_130::Poi { struct RegionRegistry; }
// clang-format on

namespace Poi {

struct FileStorage {
public:
    // FileStorage inner types define
    using RegionRegistry = ::SharedTypes::v1_21_130::Poi::RegionRegistry;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnkaf0af3;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~FileStorage();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    FileStorage& operator=(FileStorage const&);
    FileStorage();
#endif

#if defined(LL_PLAT_A)
    FileStorage& operator=(FileStorage const&);
    FileStorage();
    FileStorage(FileStorage const&);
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

} // namespace Poi

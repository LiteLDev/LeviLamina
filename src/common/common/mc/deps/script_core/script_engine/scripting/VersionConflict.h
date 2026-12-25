#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct ModuleDescriptor; }
// clang-format on

namespace Scripting {

struct VersionConflict {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(96, 80)> mUnk53da82;
    ::ll::UntypedStorage<8, 24>                    mUnkfefece;
    ::ll::UntypedStorage<8, 24>                    mUnk154db5;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(96, 80)> mUnk413909;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(96, 80)> mUnke268e2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~VersionConflict();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    VersionConflict(
        ::Scripting::ModuleDescriptor const&,
        ::std::vector<::Scripting::ModuleDescriptor>&,
        ::std::vector<::Scripting::ModuleDescriptor>&,
        ::Scripting::ModuleDescriptor const&,
        ::Scripting::ModuleDescriptor const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    VersionConflict& operator=(VersionConflict const&);
    VersionConflict();
    VersionConflict(VersionConflict const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Scripting

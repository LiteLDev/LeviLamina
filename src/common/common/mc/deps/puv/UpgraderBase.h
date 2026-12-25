#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class SemVersion;
namespace Puv { class LoadResultAny; }
// clang-format on

namespace Puv {

class UpgraderBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk760fca;
    ::ll::UntypedStorage<8, 24> mUnkcc8255;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~UpgraderBase();

    virtual ::Puv::LoadResultAny doUpgrade(::Puv::LoadResultAny sourceAny) const = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI UpgraderBase(::SemVersion const& from, ::SemVersion const& to);

#if defined(LL_PLAT_A)
    MCNAPI ::SemVersion const& targetVersion() const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    UpgraderBase& operator=(UpgraderBase const&);
    UpgraderBase();
    UpgraderBase(UpgraderBase const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SemVersion const& from, ::SemVersion const& to);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Puv

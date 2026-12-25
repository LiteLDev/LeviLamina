#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/puv/UpgraderBase.h"

// auto generated forward declare list
// clang-format off
class SemVersion;
namespace Puv { class LoadResultAny; }
// clang-format on

class FeatureUpgrader : public ::Puv::UpgraderBase {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Puv::LoadResultAny doUpgrade(::Puv::LoadResultAny source) const /*override*/;

    virtual ~FeatureUpgrader() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FeatureUpgrader(::SemVersion const& from, ::SemVersion const& to);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FeatureUpgrader();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Puv::LoadResultAny $doUpgrade(::Puv::LoadResultAny source) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

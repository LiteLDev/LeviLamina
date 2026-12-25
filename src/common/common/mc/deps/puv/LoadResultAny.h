#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class SemVersion;
#endif
namespace Puv { class Logger; }
// clang-format on

namespace Puv {

class LoadResultAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk1ab67a;
    ::ll::UntypedStorage<8, 24> mUnk788c30;
    ::ll::UntypedStorage<8, 40> mUnkd8dbc2;
    ::ll::UntypedStorage<8, 80> mUnkc64998;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI LoadResultAny(::Puv::LoadResultAny&&);

    MCNAPI ~LoadResultAny();

#if defined(LL_PLAT_A)
    MCNAPI bool isValid() const;

    MCNAPI ::Puv::Logger& log();

    MCNAPI ::Puv::Logger const& log() const;

    MCNAPI operator bool() const;

    MCNAPI ::SemVersion const& version() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LoadResultAny() = default;

    LoadResultAny(::Puv::LoadResultAny const&) = default;

    ::Puv::LoadResultAny& operator=(::Puv::LoadResultAny const&) = default;

    ::Puv::LoadResultAny& operator=(::Puv::LoadResultAny&&) = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Puv::LoadResultAny makeError(::Puv::Logger log);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Puv::LoadResultAny&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Puv

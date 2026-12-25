#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/sem_ver/SemVersion.h"
#include "mc/molang/MolangVersion.h"
#include "mc/server/commands/CurrentCmdVersion.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace Json { class Value; }
#endif
// clang-format on

class MinEngineVersion {
public:
    // member variables
    // NOLINTBEGIN
    ::SemVersion        mSemVersion;
    ::CurrentCmdVersion mCommandVersion;
    ::MolangVersion     mMolangVersion;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI MinEngineVersion();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) explicit MinEngineVersion(::SemVersion const& version);

#if defined(LL_PLAT_A)
    MCNAPI ::std::string asString() const;
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ::Json::Value createJsonValue() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::CurrentCmdVersion getCommandVersion() const;

    MCNAPI ::MolangVersion getMolangVersion() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::SemVersion getSemVersion() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool isValid() const;
#endif

    MCNAPI bool operator==(::MinEngineVersion const& rhs) const;

#if defined(LL_PLAT_A)
    MCNAPI ~MinEngineVersion();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MinEngineVersion() = default;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::MinEngineVersion fromString(::std::string const& string);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::SemVersion const& version);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

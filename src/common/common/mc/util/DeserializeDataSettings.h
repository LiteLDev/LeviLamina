#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class MinEngineVersion;
class SemVersion;
// clang-format on

struct DeserializeDataSettings {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk75854a;
    ::ll::UntypedStorage<8, 32> mUnkaed7a7;
    ::ll::UntypedStorage<1, 1>  mUnk66d3bd;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI DeserializeDataSettings(
        ::SemVersion const&       formatVersion,
        ::MinEngineVersion const& minEngineVersion,
        bool                      isBaseGamePack
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI DeserializeDataSettings(
        ::SemVersion const&       formatVersion,
        ::MinEngineVersion const& minEngineVersion,
        bool const                isBaseGamePack
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI DeserializeDataSettings(::DeserializeDataSettings const&);
#endif

    MCNAPI ~DeserializeDataSettings();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DeserializeDataSettings& operator=(DeserializeDataSettings const&);
    DeserializeDataSettings();
#endif

#if defined(LL_PLAT_A)
    DeserializeDataSettings& operator=(DeserializeDataSettings const&);
    DeserializeDataSettings();
    DeserializeDataSettings(DeserializeDataSettings const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void*
    $constructor(::SemVersion const& formatVersion, ::MinEngineVersion const& minEngineVersion, bool isBaseGamePack);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::SemVersion const&       formatVersion,
        ::MinEngineVersion const& minEngineVersion,
        bool const                isBaseGamePack
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::DeserializeDataSettings const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

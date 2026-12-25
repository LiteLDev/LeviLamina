#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Core { class FlatFileManifestInfo; }
namespace Core { class PathView; }
// clang-format on

namespace Core {

class FlatFileManifest {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk478279;
    ::ll::UntypedStorage<8, 24>                    mUnk8cbaf3;
    ::ll::UntypedStorage<8, 8>                     mUnk77e960;
    ::ll::UntypedStorage<8, 8>                     mUnk2f7b1d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkd849b3;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _clear();

    MCNAPI void _createFromVector(
        ::Core::PathView                                   manifestPath,
        ::std::vector<::Core::FlatFileManifestInfo> const& manifestInfoVector,
        uint64                                             version,
        bool                                               validatePaths
    );

#if !defined(LL_PLAT_A)
    MCNAPI ::Core::FlatFileManifestInfo const*
    findFileOrDirectoryEntry(::Core::PathView filePath, bool skipDeleted) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FlatFileManifest() = default;

    FlatFileManifest(::Core::FlatFileManifest const&) = default;

    FlatFileManifest(::Core::FlatFileManifest&&) = default;

    ::Core::FlatFileManifest& operator=(::Core::FlatFileManifest const&) = default;

    ::Core::FlatFileManifest& operator=(::Core::FlatFileManifest&&) = default;
    // NOLINTEND
};

} // namespace Core

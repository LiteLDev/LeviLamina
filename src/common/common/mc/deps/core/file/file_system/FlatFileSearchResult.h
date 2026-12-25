#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Core { class FlatFileManifest; }
namespace Core { class FlatFileManifestInfo; }
// clang-format on

namespace Core {

class FlatFileSearchResult {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk9bf6e7;
    ::ll::UntypedStorage<8, 8>  mUnka38668;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~FlatFileSearchResult();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FlatFileSearchResult() = default;

    FlatFileSearchResult(::std::shared_ptr<::Core::FlatFileManifest const>, ::Core::FlatFileManifestInfo const*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FlatFileSearchResult& operator=(FlatFileSearchResult const&);
    FlatFileSearchResult(FlatFileSearchResult const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Core

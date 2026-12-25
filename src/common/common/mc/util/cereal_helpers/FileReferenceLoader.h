#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ResourcePackManager;
namespace Core { class Path; }
#if !defined(LL_PLAT_S)
namespace Core { class Result; }
#endif
// clang-format on

namespace CerealHelpers {

class FileReferenceLoader {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk3b617e;
    ::ll::UntypedStorage<4, 4>  mUnk6728e2;
    ::ll::UntypedStorage<8, 24> mUnke943b8;
    ::ll::UntypedStorage<8, 24> mUnkd4c69d;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit FileReferenceLoader(::Core::Path const& path);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::Core::Result getFileData(::Core::Path const& path, ::std::string& outFileData);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void pushError(::std::string const& message);

    MCNAPI void pushError(::std::string&& message);

    MCNAPI ~FileReferenceLoader();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit FileReferenceLoader(::Core::Path const& path);
#endif

    FileReferenceLoader(::ResourcePackManager&, ::Core::Path const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    FileReferenceLoader& operator=(FileReferenceLoader const&);
    FileReferenceLoader();
#endif

#if defined(LL_PLAT_A)
    FileReferenceLoader& operator=(FileReferenceLoader const&);
    FileReferenceLoader();
    FileReferenceLoader(FileReferenceLoader const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Core::Path const& path);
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

} // namespace CerealHelpers

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/File.h"
#include "mc/deps/core/file/PathBuffer.h"

// auto generated forward declare list
// clang-format off
namespace Core { class Path; }
namespace RakNet { class BitStream; }
// clang-format on

class RegionFile {
public:
    // RegionFile inner types define
    using FreeSectorMap = ::std::map<int, bool>;

public:
    // member variables
    // NOLINTBEGIN
    ::Core::File                      mFile;
    ::Core::PathBuffer<::std::string> mFileName;
    ::std::array<int, 1024>           mOffsets;
    ::std::array<int, 1024>           mEmptyChunk;
    ::std::map<int, bool>             mSectorFree;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RegionFile();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit RegionFile(::Core::Path const& basePath);

    MCNAPI bool open();

    MCNAPI bool readChunk(int x, int z, ::RakNet::BitStream** destChunkData);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RegionFile();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Core::Path const& basePath);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

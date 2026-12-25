#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/PathBuffer.h"
#include "mc/deps/core/resource/ResourceFileSystem.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class HashedString;
#endif
namespace Core { class PathView; }
// clang-format on

class ResourceLocation {
public:
    // member variables
    // NOLINTBEGIN
    ::ResourceFileSystem              mFileSystem;
    ::Core::PathBuffer<::std::string> mPath;
    uint64                            mPathHash;
    uint64                            mFullHash;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ResourceLocation();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) explicit ResourceLocation(::Core::PathView path);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ResourceLocation(::Core::PathView path, ::ResourceFileSystem fileSystem);

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) ResourceLocation(::ResourceLocation const& rhs);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~ResourceLocation();

#if defined(LL_PLAT_A)
    MCNAPI ::std::string getFileSystemName() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Core::PathBuffer<::std::string> getFullPath() const;

#if !defined(LL_PLAT_S)
    MCNAPI ::HashedString getHashedPath() const;
#endif

#if defined(LL_PLAT_A)
    MCAPI ::Core::PathBuffer<::std::string> const& getRelativePath() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool operator==(::ResourceLocation const& rhs) const;
#endif

    MCNAPI void setRelativePath(::Core::PathBuffer<::std::string> const& path);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ResourceLocation() = default;
#endif

#if defined(LL_PLAT_S)
    ResourceLocation(::ResourceLocation const& rhs) = default;
#endif

    ::ResourceLocation& operator=(::ResourceLocation const&) = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::ResourceLocation const& getEmptyLocation();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::Core::PathView path);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::Core::PathView path, ::ResourceFileSystem fileSystem);

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::ResourceLocation const& rhs);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $destructor();
    // NOLINTEND
};

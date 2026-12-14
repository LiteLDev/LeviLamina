#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/controllers/PackCategory.h"
#include "mc/deps/core/file/PathBuffer.h"
#include "mc/deps/core/resource/PackType.h"
#include "mc/deps/core/resource/ResourceFileSystem.h"

// auto generated forward declare list
// clang-format off
namespace Core { class Path; }
// clang-format on

class IInPackagePacks {
public:
    // IInPackagePacks inner types declare
    // clang-format off
    struct MetaData;
    // clang-format on

    // IInPackagePacks inner types define
    struct MetaData {
    public:
        // member variables
        // NOLINTBEGIN
        ::Core::PathBuffer<::std::string> mPath;
        bool                              mIsHidden;
        ::PackCategory                    mPackCategory;
        ::ResourceFileSystem              mFileSystem;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI MetaData(::Core::Path const& path, bool isHidden, ::PackCategory packCategory);
#endif

#if defined(LL_PLAT_A)
        MCNAPI MetaData(::Core::Path const& path, bool const isHidden, ::PackCategory packCategory);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        MetaData();
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void* $constructor(::Core::Path const& path, bool isHidden, ::PackCategory packCategory);
#endif

#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(::Core::Path const& path, bool const isHidden, ::PackCategory packCategory);
#endif
        // NOLINTEND
    };

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~IInPackagePacks() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~IInPackagePacks();
#endif

    virtual ::std::vector<::IInPackagePacks::MetaData> getPacks(::PackType packType) const = 0;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

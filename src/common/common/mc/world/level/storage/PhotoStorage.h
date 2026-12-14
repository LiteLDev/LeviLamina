#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/PathBuffer.h"
#if !defined(LL_PLAT_S)
#include "mc/deps/core/string/BasicStackString.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class Actor;
class Player;
#endif
namespace Core { class Path; }
#if !defined(LL_PLAT_S)
struct PhotoStorageContainer;
#endif
// clang-format on

class PhotoStorage {
public:
    // member variables
    // NOLINTBEGIN
    ::Core::PathBuffer<::std::string>   mBaseDir;
    ::Core::PathBuffer<::std::string>   mBookDir;
    ::Core::PathBuffer<::std::string>   mPhotoDir;
    ::Core::PathBuffer<::std::string>   mPhotoItemDir;
    ::Core::PathBuffer<::std::string>   mManifestDir;
    ::std::unordered_set<::std::string> mChecksums;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit PhotoStorage(::Core::Path const& baseDir);

    MCNAPI ~PhotoStorage();

#if !defined(LL_PLAT_S)
    MCNAPI bool _addValidFile(::Core::Path path);

    MCNAPI bool _isValidFile(::Core::Path file);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Core::PathBuffer<::std::string> getBookPath(::std::string const& bookId);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void getLoosePhotos(::Player& owner, ::std::vector<::Core::PathBuffer<::std::string>>& result);

    MCNAPI ::Core::PathBuffer<::std::string> getPath(::PhotoStorageContainer const& container);

    MCNAPI void
    getPhoto(::PhotoStorageContainer const& container, ::std::string const& photoName, ::std::string& resultData);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Core::PathBuffer<::std::string> const& getPhotoItemPath();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::Core::PathBuffer<::std::string> getPhotoPath(::Actor const& owner) const;

    MCNAPI ::Core::PathBuffer<::std::string> getPhotoPathRelative(::Actor& owner);

    MCNAPI bool isValidPhoto(::PhotoStorageContainer const& container, ::std::string const& photoName);

    MCNAPI void setValidLoosePhoto(::PhotoStorageContainer const& container, ::std::string const& photoName);

    MCNAPI void storePhoto(
        ::PhotoStorageContainer const& container,
        ::std::string const&           photoName,
        ::std::string const&           photoData
    );

    MCNAPI ::Core::PathBuffer<::Core::BasicStackString<char, 1024>> storePhotoFront(
        ::Player&                      owner,
        ::PhotoStorageContainer const& container,
        ::std::string const&           photoName,
        ::std::string const&           photoData
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PhotoStorage();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::Core::PathBuffer<::std::string> getScreenshotFilename();
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::string const& BOOKS_DIR();

    MCNAPI static ::std::string const& MANIFEST_NAME();

    MCNAPI static ::std::string const& PHOTOITEM_DIR();

    MCNAPI static ::std::string const& PHOTO_DIR();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Core::Path const& baseDir);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

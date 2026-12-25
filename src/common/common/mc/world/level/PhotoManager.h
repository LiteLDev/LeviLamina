#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/PathBuffer.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Publisher.h"
#include "mc/world/level/IPhotoManagerConnector.h"

// auto generated forward declare list
// clang-format off
class Actor;
class AppPlatform;
class LevelStorage;
class PhotoStorage;
namespace Bedrock::PubSub { template <typename T0> class Connector; }
namespace Bedrock::PubSub::ThreadModel { struct MultiThreaded; }
namespace cg { class ImageBuffer; }
struct ScreenshotOptions;
// clang-format on

class PhotoManager : public ::IPhotoManagerConnector {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::PhotoStorage>                mPhotoStorage;
    ::Bedrock::NonOwnerPointer<::LevelStorage> const mLevelStorage;
    ::Core::PathBuffer<::std::string>                mScreenshotsFolder;
    bool const                                       mIsClientSide;
    ::Bedrock::PubSub::Publisher<
        void(
            ::cg::ImageBuffer&,
            ::Actor*,
            ::Actor*,
            ::ScreenshotOptions&,
            ::std::function<void(::cg::ImageBuffer&, ::ScreenshotOptions&)>
        ),
        ::Bedrock::PubSub::ThreadModel::MultiThreaded,
        0>
        mPictureTakenPublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PhotoManager();

    virtual ::Bedrock::PubSub::Connector<void(
        ::cg::ImageBuffer&,
        ::Actor*,
        ::Actor*,
        ::ScreenshotOptions&,
        ::std::function<void(::cg::ImageBuffer&, ::ScreenshotOptions&)>
    )>&
    getPictureTakenConnector() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PhotoManager(::Bedrock::NonOwnerPointer<::LevelStorage> levelStorage, bool isClientSide);

#if !defined(LL_PLAT_A)
    MCNAPI ::Core::PathBuffer<::std::string> _getPhotoStoragePath();
#endif

    MCNAPI void createPhotoStorage();

    MCNAPI void createScreenshotsFolder(::std::string const& levelId, ::AppPlatform& appPlatform);

#if defined(LL_PLAT_A)
    MCNAPI ::PhotoStorage& getPhotoStorage();

    MCNAPI ::Core::PathBuffer<::std::string> const& getScreenshotsFolder() const;

    MCNAPI void takePicture(
        ::cg::ImageBuffer&                                              outImage,
        ::Actor*                                                        camera,
        ::Actor*                                                        target,
        ::ScreenshotOptions&                                            screenshotOptions,
        ::std::function<void(::cg::ImageBuffer&, ::ScreenshotOptions&)> completedScreenshotCallback
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PhotoManager();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Bedrock::NonOwnerPointer<::LevelStorage> levelStorage, bool isClientSide);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Bedrock::PubSub::Connector<void(
        ::cg::ImageBuffer&,
        ::Actor*,
        ::Actor*,
        ::ScreenshotOptions&,
        ::std::function<void(::cg::ImageBuffer&, ::ScreenshotOptions&)>
    )>&
    $getPictureTakenConnector();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

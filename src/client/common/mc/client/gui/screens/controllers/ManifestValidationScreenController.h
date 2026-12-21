#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/screens/controllers/MinecraftScreenController.h"
#include "mc/deps/core/file/PathBuffer.h"
#include "mc/deps/core/resource/ResourceLocation.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class FileDeleteProgressHandler;
class IContentKeyProvider;
class MinecraftScreenModel;
class PackManifest;
class PackManifestFactory;
namespace Core { class Path; }
struct PackContentItem;
struct PackErrorInfo;
// clang-format on

class ManifestValidationScreenController : public ::MinecraftScreenController {
public:
    // ManifestValidationScreenController inner types define
    enum class IssueType : int {
        None    = 0,
        Error   = 1,
        Warning = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ResourceLocation                                         mResourceLocation;
    ::Core::PathBuffer<::std::string>                          mOriginalPath;
    ::std::vector<::PackErrorInfo>                             mErrorContent;
    bool                                                       mIsDeleting;
    bool                                                       mIsDoneValidating;
    bool                                                       mPackInUserDataPath;
    bool                                                       mShowCopyClipboard;
    ::std::shared_ptr<::PackContentItem const>                 mContentItem;
    ::PackManifestFactory&                                     mManifestFactory;
    ::Bedrock::NotNullNonOwnerPtr<::IContentKeyProvider const> mKeyProvider;
    ::std::unique_ptr<::PackManifest>                          mManifest;
    ::std::unique_ptr<::FileDeleteProgressHandler>             mDeleteProgressHandler;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ManifestValidationScreenController() /*override*/;

    virtual ::ui::DirtyFlag tick() /*override*/;

    virtual void onTerminate() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ManifestValidationScreenController(
        ::std::shared_ptr<::MinecraftScreenModel>                         model,
        ::PackManifestFactory&                                            manifestFactory,
        ::Bedrock::NotNullNonOwnerPtr<::IContentKeyProvider const> const& keyProvider,
        ::ResourceLocation const&                                         resourceLocation,
        ::Core::Path const&                                               originalPath,
        bool                                                              packInUserDataPath,
        ::std::shared_ptr<::PackContentItem const> const&                 item
    );

    MCNAPI void _finishValidation();

#if defined(LL_PLAT_A)
    MCNAPI ::std::string
    _colorLocString(::ManifestValidationScreenController::IssueType issue, ::std::string const& str) const;

    MCNAPI ::Core::PathBuffer<::std::string> const _generateBaseIconPath(::PackManifest const& manifest) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ManifestValidationScreenController& operator=(ManifestValidationScreenController const&);
    ManifestValidationScreenController();
    ManifestValidationScreenController(ManifestValidationScreenController const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::string
    _colorLocString(::ManifestValidationScreenController::IssueType issue, ::std::string const& str);

    MCNAPI static ::Core::PathBuffer<::std::string> const _generateBaseIconPath(::PackManifest const& manifest);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::MinecraftScreenModel>                         model,
        ::PackManifestFactory&                                            manifestFactory,
        ::Bedrock::NotNullNonOwnerPtr<::IContentKeyProvider const> const& keyProvider,
        ::ResourceLocation const&                                         resourceLocation,
        ::Core::Path const&                                               originalPath,
        bool                                                              packInUserDataPath,
        ::std::shared_ptr<::PackContentItem const> const&                 item
    );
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
    MCNAPI ::ui::DirtyFlag $tick();

    MCNAPI void $onTerminate();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForEnableNonOwnerReferences();
#endif
    // NOLINTEND
};

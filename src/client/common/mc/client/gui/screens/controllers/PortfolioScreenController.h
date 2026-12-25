#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/controllers/ClientInstanceScreenController.h"

// auto generated forward declare list
// clang-format off
class ClientInstanceScreenModel;
class ImageExportSubController;
class PortfolioScreenManager;
class UIPropertyBag;
namespace Core { class Path; }
namespace Core { template <typename T0> class PathBuffer; }
namespace Json { class Value; }
struct PhotoRecord;
// clang-format on

class PortfolioScreenController : public ::ClientInstanceScreenController {
public:
    // PortfolioScreenController inner types define
    enum class PortfolioView : uchar {
        Viewing   = 0,
        Picking   = 1,
        Exporting = 2,
    };

    using ImageMetaDataLoadorFunction = ::std::function<bool(::std::string&, ::Core::Path const&)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::PortfolioScreenManager>                mPortfolioScreenManager;
    ::std::vector<::Core::PathBuffer<::std::string>>           mScreenshots;
    ::std::vector<::PhotoRecord>                               mPhotoRecords;
    ::PortfolioScreenController::PortfolioView                 mCurrentView;
    int                                                        mCurrentPage;
    int                                                        mLastPage;
    ::std::weak_ptr<::ImageExportSubController>                mImageExportSubController;
    ::std::function<bool(::std::string&, ::Core::Path const&)> mImageMetaDataLoader;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PortfolioScreenController() /*override*/;

    virtual void onOpen() /*override*/;

    virtual void onTerminate() /*override*/;

    virtual bool _isStillValid() const /*override*/;

    virtual void addStaticScreenVars(::Json::Value& globalVars) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit PortfolioScreenController(::std::shared_ptr<::ClientInstanceScreenModel> model);

#if defined(LL_PLAT_C)
    MCNAPI void _createPhotoItem(uint64 index);
#endif

    MCNAPI void _deletePhoto(uint64 index);

    MCNAPI void _loadCaptionIfUnloaded(::PhotoRecord& record);

    MCNAPI void _saveCaptions(bool forceSaveAll);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PortfolioScreenController();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static int _getPickIndex(::UIPropertyBag& bag);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::shared_ptr<::ClientInstanceScreenModel> model);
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
    MCNAPI void $onOpen();

    MCNAPI void $onTerminate();

    MCNAPI bool $_isStillValid() const;

    MCNAPI void $addStaticScreenVars(::Json::Value& globalVars);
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

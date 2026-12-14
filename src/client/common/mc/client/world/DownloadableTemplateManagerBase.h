#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/world/DownloadWorldTemplateError.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class IContentAcquisition;
class IDlcBatcher;
class IStoreCatalogRepository;
// clang-format on

namespace World {

class DownloadableTemplateManagerBase : public ::Bedrock::EnableNonOwnerReferences {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<bool>          mExistenceTracker;
    ::std::unique_ptr<::IDlcBatcher> mDLCBatcher;
    ::std::map<::std::string, ::std::function<void(::std::optional<::World::DownloadWorldTemplateError>)>>
                           mDownloadCallbacks;
    bool                   mCancelDownloadRequestedByUser;
    ::IContentAcquisition& mContentAquisition;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DownloadableTemplateManagerBase() /*override*/;

    virtual ::std::optional<::World::DownloadWorldTemplateError> downloadWorldTemplate(
        ::std::string const&                                                        templateId,
        ::std::function<void(::std::optional<::World::DownloadWorldTemplateError>)> callback
    );

    virtual void _templateDownloadedCallback(::std::string const& templateId, bool success);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI DownloadableTemplateManagerBase(
        ::Bedrock::NotNullNonOwnerPtr<::IStoreCatalogRepository> storeCatalogRepository,
        ::IContentAcquisition&                                   contentAquisition
    );

#if defined(LL_PLAT_A)
    MCNAPI void _notifyDownloadCallbackAndRelease(
        ::std::string const&                                 templateId,
        ::std::optional<::World::DownloadWorldTemplateError> error
    );
#endif

    MCNAPI bool canDownloadBeCancelled(::std::string const& templateId) const;

    MCNAPI void cancelDownload(::std::string const& templateId);

    MCNAPI float getDownloadProgress(::std::string const& templateId) const;

    MCNAPI ::std::string getDownloadTotalBytes(::std::string const& templateId) const;

    MCNAPI ::std::string getDownloadingProgressBytes(::std::string const& templateId) const;

    MCNAPI bool isDownloadingStep2Started(::std::string const& templateId) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DownloadableTemplateManagerBase& operator=(DownloadableTemplateManagerBase const&);
    DownloadableTemplateManagerBase();
    DownloadableTemplateManagerBase(DownloadableTemplateManagerBase const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::IStoreCatalogRepository> storeCatalogRepository,
        ::IContentAcquisition&                                   contentAquisition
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
    MCNAPI ::std::optional<::World::DownloadWorldTemplateError> $downloadWorldTemplate(
        ::std::string const&                                                        templateId,
        ::std::function<void(::std::optional<::World::DownloadWorldTemplateError>)> callback
    );

    MCNAPI void $_templateDownloadedCallback(::std::string const& templateId, bool success);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace World

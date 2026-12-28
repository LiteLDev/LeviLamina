#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/interface/IResourceAllowList.h"
#include "mc/client/gui/oreui/interface/ProfileImageState.h"
#include "mc/client/gui/oreui/interface/ResourceHandlerStatus.h"
#include "mc/client/social/ProfileImageOptions.h"
#include "mc/deps/core/file/PathBuffer.h"
#include "mc/deps/core/utility/pub_sub/Publisher.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::PubSub { class Subscription; }
namespace Bedrock::PubSub::ThreadModel { struct MultiThreaded; }
namespace Core { class Path; }
namespace OreUI { class AllowListPath; }
namespace OreUI { class AllowListProfileImage; }
namespace OreUI { class AllowListQRCode; }
namespace OreUI { struct ResourcePath; }
// clang-format on

namespace OreUI {

class ResourceAllowList : public ::OreUI::IResourceAllowList {
public:
    // member variables
    // NOLINTBEGIN
    ::Core::PathBuffer<::std::string>                                                      mDataPath;
    ::std::vector<::OreUI::ResourcePath>                                                   mPaths;
    ::std::vector<::std::string>                                                           mQRCodeTargets;
    ::std::vector<::Social::ProfileImageOptions>                                           mProfileImages;
    ::std::unordered_map<::Social::ProfileImageOptions, ::Gameface::ResourceHandlerStatus> mProfileImageStatusMap;
    ::Bedrock::PubSub::Publisher<void(), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0>
        mNotifyProfileImageSubscribers;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::OreUI::AllowListPath getOrAddPath(::Core::Path path) /*override*/;

    virtual ::OreUI::AllowListQRCode getOrAddQRCode(::std::string target) /*override*/;

    virtual ::OreUI::AllowListProfileImage
    getOrAddProfileImage(::Social::ProfileImageOptions const& options) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    addProfileImageStateSubscriber(::std::function<void()> const& callback) /*override*/;

    virtual void setProfileImageStatus(
        ::Social::ProfileImageOptions const& options,
        ::Gameface::ResourceHandlerStatus    status
    ) /*override*/;

    virtual ::OreUI::ProfileImageState getProfileImageState(::Social::ProfileImageOptions const& options) /*override*/;

#if defined(LL_PLAT_C)
    virtual ~ResourceAllowList() /*override*/ = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~ResourceAllowList() /*override*/;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit ResourceAllowList(::Core::Path const& packagePath);

#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<::Social::ProfileImageOptions> getProfileImageOptions(::std::string const& id) const;

    MCNAPI ::std::optional<::std::string> getQRCodeTarget(::std::string const& id) const;
#endif

    MCNAPI ::std::optional<::OreUI::ResourcePath> getResourcePath(::std::string const& id) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ResourceAllowList();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Core::Path const& packagePath);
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
    MCNAPI ::OreUI::AllowListPath $getOrAddPath(::Core::Path path);

    MCNAPI ::OreUI::AllowListQRCode $getOrAddQRCode(::std::string target);

    MCNAPI ::OreUI::AllowListProfileImage $getOrAddProfileImage(::Social::ProfileImageOptions const& options);

    MCNAPI ::Bedrock::PubSub::Subscription $addProfileImageStateSubscriber(::std::function<void()> const& callback);

    MCNAPI void
    $setProfileImageStatus(::Social::ProfileImageOptions const& options, ::Gameface::ResourceHandlerStatus status);

    MCNAPI ::OreUI::ProfileImageState $getProfileImageState(::Social::ProfileImageOptions const& options);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace OreUI

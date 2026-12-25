#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/CommandGroupBase.h"
#include "mc/client/gui/oreui/binding/methods/CallableImpl.h"
#include "mc/client/network/realms/GenericStatus.h"
#include "mc/deps/core/threading/TaskGroup.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class GameDependencies; }
namespace OreUI { class InvocationStatus; }
namespace Realms { class RealmsBackupDownloader; }
namespace Realms { class RealmsSavesManager; }
// clang-format on

namespace OreUI {

class RealmsSavesCommandGroup : public ::OreUI::CommandGroupBase<::OreUI::RealmsSavesCommandGroup> {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::Realms::RealmsSavesManager>                                  mRealmsSavesManager;
    ::Bedrock::NotNullNonOwnerPtr<::Realms::RealmsBackupDownloader>                              mBackupDownloader;
    ::TaskGroup                                                                                  mTaskGroup;
    ::OreUI::Detail::CallableImpl<void, int64, int>                                              mFetchBackupList;
    ::OreUI::Detail::CallableImpl<void, int64, int>                                              mFetchActiveWorldSize;
    ::OreUI::Detail::CallableImpl<void, int64, int, ::std::string, ::std::vector<::std::string>> mSaveBackup;
    ::OreUI::Detail::CallableImpl<void, int64, int, ::std::string, ::std::string, ::std::vector<::std::string>>
                                                                                                 mSaveAutoBackup;
    ::OreUI::Detail::CallableImpl<void, int64, int, ::std::string>                               mRestoreBackup;
    ::OreUI::Detail::CallableImpl<void, int64, int, ::std::string>                               mDeleteBackup;
    ::OreUI::Detail::CallableImpl<void, int64, int, ::std::string, ::std::string>                mRenameBackup;
    ::OreUI::Detail::CallableImpl<void, int64, int, ::std::string, ::std::string, ::std::string> mDownloadBackup;
    ::OreUI::Detail::CallableImpl<void>                                                          mCancelBackupDownload;
    ::OreUI::Detail::CallableImpl<void, int64, int, ::std::string, ::std::string, ::std::string, ::std::string>
                                        mDownload;
    ::OreUI::Detail::CallableImpl<void> mResetDownload;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RealmsSavesCommandGroup() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit RealmsSavesCommandGroup(::OreUI::GameDependencies const& game);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RealmsSavesCommandGroup();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void _resolveStatus(
        ::std::shared_ptr<::OreUI::InvocationStatus> const& commandStatus,
        ::Realms::GenericStatus                             responseStatus
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::add_lvalue_reference_t<char const[31]> NAME();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::GameDependencies const& game);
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

} // namespace OreUI

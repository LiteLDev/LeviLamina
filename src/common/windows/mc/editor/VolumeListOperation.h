#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/IOperation.h"

// auto generated forward declare list
// clang-format off
namespace Editor { class RelativeVolumeListBlockVolume; }
namespace Editor { class ServiceProviderCollection; }
namespace mce { class UUID; }
// clang-format on

namespace Editor::Transactions {

class VolumeListOperation : public ::Editor::Transactions::IOperation {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk50a926;
    ::ll::UntypedStorage<8, 24> mUnk371a6a;
    ::ll::UntypedStorage<8, 16> mUnk1ec9b5;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~VolumeListOperation() /*override*/;

    virtual ::std::string_view getName() /*override*/;

    virtual ::Editor::Transactions::IOperation::ProcessResult
    _processUndo(::Editor::ServiceProviderCollection& services) /*override*/;

    virtual ::Editor::Transactions::IOperation::ProcessResult
    _processRedo(::Editor::ServiceProviderCollection& services) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    VolumeListOperation(
        ::std::vector<::Editor::RelativeVolumeListBlockVolume>&&,
        ::std::vector<::Editor::RelativeVolumeListBlockVolume>&&,
        ::mce::UUID
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    VolumeListOperation& operator=(VolumeListOperation const&);
    VolumeListOperation();
    VolumeListOperation(VolumeListOperation const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::string const& DEFAULT_OPERATION_NAME();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::string_view $getName();

    MCNAPI ::Editor::Transactions::IOperation::ProcessResult
    $_processUndo(::Editor::ServiceProviderCollection& services);

    MCNAPI ::Editor::Transactions::IOperation::ProcessResult
    $_processRedo(::Editor::ServiceProviderCollection& services);
    // NOLINTEND
};

} // namespace Editor::Transactions

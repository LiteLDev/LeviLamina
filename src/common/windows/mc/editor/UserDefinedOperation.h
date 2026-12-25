#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/IOperation.h"

// auto generated forward declare list
// clang-format off
namespace Editor { class ServiceProviderCollection; }
namespace mce { class UUID; }
// clang-format on

namespace Editor::Transactions {

class UserDefinedOperation : public ::Editor::Transactions::IOperation {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk836848;
    ::ll::UntypedStorage<8, 32> mUnk5fd031;
    ::ll::UntypedStorage<8, 32> mUnkcfe777;
    ::ll::UntypedStorage<8, 16> mUnk68f7a1;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::string_view getName() /*override*/;

    virtual ::Editor::Transactions::IOperation::ProcessResult
    _processUndo(::Editor::ServiceProviderCollection& services) /*override*/;

    virtual ::Editor::Transactions::IOperation::ProcessResult
    _processRedo(::Editor::ServiceProviderCollection& services) /*override*/;

    virtual ~UserDefinedOperation() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    UserDefinedOperation(::std::string const&, ::std::string, ::std::string, ::mce::UUID);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    UserDefinedOperation& operator=(UserDefinedOperation const&);
    UserDefinedOperation();
    UserDefinedOperation(UserDefinedOperation const&);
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

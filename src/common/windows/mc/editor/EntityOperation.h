#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/IOperation.h"

// auto generated forward declare list
// clang-format off
class Level;
namespace Editor { class ServiceProviderCollection; }
namespace Editor::Transactions { struct EntityOperationData; }
namespace Scripting { struct EnumBinding; }
namespace Scripting { template <typename T0> class Result_deprecated; }
// clang-format on

namespace Editor::Transactions {

class EntityOperation : public ::Editor::Transactions::IOperation {
public:
    // EntityOperation inner types define
    enum class OperationType : int {
        Create = 0,
        Delete = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk2bcfe0;
    ::ll::UntypedStorage<8, 8> mUnka1b30a;
    ::ll::UntypedStorage<8, 8> mUnk8c2f73;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EntityOperation() /*override*/;

    virtual ::std::string_view getName() /*override*/;

    virtual ::Editor::Transactions::IOperation::ProcessResult
    _processUndo(::Editor::ServiceProviderCollection& services) /*override*/;

    virtual ::Editor::Transactions::IOperation::ProcessResult
    _processRedo(::Editor::ServiceProviderCollection& services) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Scripting::Result_deprecated<void> _loadEntity(::Level* level);

    MCNAPI ::Scripting::Result_deprecated<void>
    _performOperation(::Editor::ServiceProviderCollection& services, bool isUndo);

    MCNAPI ::Scripting::Result_deprecated<void> _saveEntity(::Level* level);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EntityOperation(
        ::Editor::Transactions::EntityOperationData&&,
        ::Editor::Transactions::EntityOperation::OperationType const
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EntityOperation& operator=(EntityOperation const&);
    EntityOperation();
    EntityOperation(EntityOperation const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::EnumBinding bindOperationType();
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

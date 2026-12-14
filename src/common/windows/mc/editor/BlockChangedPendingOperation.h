#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/BlockChangedOperation.h"
#include "mc/editor/IPendingOperation.h"

// auto generated forward declare list
// clang-format off
namespace Editor { class ServiceProviderCollection; }
namespace Editor::Transactions { class IOperation; }
namespace Editor::Transactions { struct BlockChangeIntentData; }
namespace Scripting { template <typename T0> class Result_deprecated; }
struct DimensionType;
// clang-format on

namespace Editor::Transactions {

class BlockChangedPendingOperation : public ::Editor::Transactions::IPendingOperation {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnkb60863;
    ::ll::UntypedStorage<8, 24> mUnkafd77c;
    ::ll::UntypedStorage<4, 4>  mUnk288cf1;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BlockChangedPendingOperation() /*override*/;

    virtual ::std::unique_ptr<::Editor::Transactions::IOperation>
    _commit(::Editor::ServiceProviderCollection& services) /*override*/;

    virtual ::Scripting::Result_deprecated<bool> _discard(::Editor::ServiceProviderCollection&) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BlockChangedPendingOperation(
        ::std::vector<::Editor::Transactions::BlockChangeIntentData>&&,
        ::DimensionType,
        ::Editor::Transactions::BlockChangedOperation::ReplayStrategy
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockChangedPendingOperation& operator=(BlockChangedPendingOperation const&);
    BlockChangedPendingOperation();
    BlockChangedPendingOperation(BlockChangedPendingOperation const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::unique_ptr<::Editor::Transactions::IOperation>
    $_commit(::Editor::ServiceProviderCollection& services);

    MCNAPI ::Scripting::Result_deprecated<bool> $_discard(::Editor::ServiceProviderCollection&);
    // NOLINTEND
};

} // namespace Editor::Transactions

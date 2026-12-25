#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/IPendingOperation.h"

// auto generated forward declare list
// clang-format off
namespace Editor { class ServiceProviderCollection; }
namespace Editor::Transactions { class IOperation; }
namespace Scripting { template <typename T0> class Result_deprecated; }
namespace mce { class UUID; }
// clang-format on

namespace Editor::Transactions {

class PrefabInstancePendingOperation : public ::Editor::Transactions::IPendingOperation {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkcec3f7;
    ::ll::UntypedStorage<8, 16> mUnkde290c;
    ::ll::UntypedStorage<8, 16> mUnk379f43;
    ::ll::UntypedStorage<8, 40> mUnk8bbebf;
    ::ll::UntypedStorage<8, 40> mUnk9cc1cb;
    ::ll::UntypedStorage<1, 1>  mUnkdc1520;
    ::ll::UntypedStorage<8, 16> mUnk5190ad;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::unique_ptr<::Editor::Transactions::IOperation>
    _commit(::Editor::ServiceProviderCollection&) /*override*/;

    virtual ::Scripting::Result_deprecated<bool> _discard(::Editor::ServiceProviderCollection&) /*override*/;

    virtual ~PrefabInstancePendingOperation() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::std::optional<::std::string> _createCurrentSnapshotPayload();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PrefabInstancePendingOperation(
        ::Editor::ServiceProviderCollection&,
        ::mce::UUID const&,
        ::mce::UUID,
        ::std::optional<::std::string>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PrefabInstancePendingOperation& operator=(PrefabInstancePendingOperation const&);
    PrefabInstancePendingOperation();
    PrefabInstancePendingOperation(PrefabInstancePendingOperation const&);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::unique_ptr<::Editor::Transactions::IOperation> $_commit(::Editor::ServiceProviderCollection&);

    MCNAPI ::Scripting::Result_deprecated<bool> $_discard(::Editor::ServiceProviderCollection&);
    // NOLINTEND
};

} // namespace Editor::Transactions

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/TransactionProcessState.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct ClassBinding; }
namespace Scripting { struct EnumBinding; }
namespace Scripting { struct Error; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptTransactionEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>   mUnkb4da9e;
    ::ll::UntypedStorage<4, 4>   mUnk86415e;
    ::ll::UntypedStorage<8, 224> mUnkaa4e1b;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptTransactionEvent(bool, ::Editor::Transactions::TransactionProcessState, ::std::optional<::Scripting::Error>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptTransactionEvent& operator=(ScriptTransactionEvent const&);
    ScriptTransactionEvent();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindScript();

    MCNAPI static ::Scripting::EnumBinding bindStateEnum();
    // NOLINTEND
};

} // namespace Editor::ScriptModule

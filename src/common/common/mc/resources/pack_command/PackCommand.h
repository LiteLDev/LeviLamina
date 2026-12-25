#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Pack;
namespace PackCommand { struct MoveReplacePack; }
namespace PackCommand { struct RemovePack; }
namespace PackCommand { struct UpgradeLegacyDependencies; }
// clang-format on

namespace PackCommand {

template <typename T0>
struct PackCommand {};

template <>
struct PackCommand<::PackCommand::MoveReplacePack> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnkc632e5;
    ::ll::UntypedStorage<8, 8>  mUnk1d6fd5;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~PackCommand();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PackCommand(::std::shared_ptr<::Pack>, ::PackCommand::MoveReplacePack&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PackCommand& operator=(PackCommand const&);
    PackCommand();
    PackCommand(PackCommand const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
struct PackCommand<::PackCommand::RemovePack> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnkc632e5;
    ::ll::UntypedStorage<8, 16> mUnk1d6fd5;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~PackCommand();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PackCommand(::std::shared_ptr<::Pack>, ::PackCommand::RemovePack&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PackCommand& operator=(PackCommand const&);
    PackCommand();
    PackCommand(PackCommand const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
struct PackCommand<::PackCommand::UpgradeLegacyDependencies> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnkc632e5;
    ::ll::UntypedStorage<8, 24> mUnk1d6fd5;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~PackCommand();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PackCommand(::std::shared_ptr<::Pack>, ::PackCommand::UpgradeLegacyDependencies&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PackCommand& operator=(PackCommand const&);
    PackCommand();
    PackCommand(PackCommand const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace PackCommand

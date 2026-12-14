#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Pack;
namespace PackCommand { struct RemovePack; }
namespace PackCommand { struct UpgradeLegacyDependencies; }
// clang-format on

namespace PackCommand {

template <typename T0>
struct PackCommand {};

template <>
struct PackCommand<::PackCommand::RemovePack> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnkcf9038;
    ::ll::UntypedStorage<8, 16> mUnk54bc32;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~PackCommand();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PackCommand(::std::shared_ptr<::Pack>, ::PackCommand::RemovePack&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PackCommand& operator=(PackCommand const&);
    PackCommand();
#endif

#if defined(LL_PLAT_A)
    PackCommand& operator=(PackCommand const&);
    PackCommand();
    PackCommand(PackCommand const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
struct PackCommand<::PackCommand::UpgradeLegacyDependencies> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk656b03;
    ::ll::UntypedStorage<8, 24> mUnk1296e7;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~PackCommand();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PackCommand(::std::shared_ptr<::Pack>, ::PackCommand::UpgradeLegacyDependencies&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PackCommand& operator=(PackCommand const&);
    PackCommand();
#endif

#if defined(LL_PLAT_A)
    PackCommand& operator=(PackCommand const&);
    PackCommand();
    PackCommand(PackCommand const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace PackCommand

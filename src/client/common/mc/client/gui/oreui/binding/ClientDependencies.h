#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class IClientInstance;
#if defined(LL_PLAT_A)
class IOptionRegistry;
namespace ApplicationSignal { class ClipboardCopy; }
namespace ApplicationSignal { class ClipboardPasteRequest; }
#endif
namespace Social { class IUserManager; }
#if defined(LL_PLAT_A)
template <typename T0, typename T1> class ClipboardProxy;
#endif
// clang-format on

namespace OreUI {

class ClientDependencies {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::IClientInstance> mClientInstance;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ClientDependencies(::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const& client);
#endif

    MCNAPI ~ClientDependencies();

#if defined(LL_PLAT_A)
    MCNAPI ::IClientInstance& getClient() const;

    MCNAPI ::ClipboardProxy<::ApplicationSignal::ClipboardCopy, ::ApplicationSignal::ClipboardPasteRequest>&
    getClipboardManager() const;

    MCNAPI ::IOptionRegistry& getOptions() const;
#endif

    MCNAPI ::Social::IUserManager& getUserManager() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit ClientDependencies(::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const& client);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ClientDependencies();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const& client);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace OreUI

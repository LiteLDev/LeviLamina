#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace dragon { class ResolvedTextureResource; }
namespace dragon { struct TaskQueueContext; }
namespace dragon { struct TextureDescription; }
#if defined(LL_PLAT_C)
namespace mce { struct AsyncExecutionPolicy; }
namespace mce { template <typename T0, typename T1, typename T2> class TransactionContainer; }
#endif
namespace mce { template <typename T0> class ClientResourcePointer; }
namespace mce { template <typename T0> class ServerResourcePointer; }
// clang-format on

namespace dragon::res {

class CopyTextureTransaction {
public:
    // CopyTextureTransaction inner types define
#if defined(LL_PLAT_C)
    using TransactionContainer = ::mce::TransactionContainer<
        ::dragon::res::CopyTextureTransaction,
        ::dragon::ResolvedTextureResource,
        ::mce::AsyncExecutionPolicy>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mSrc;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI CopyTextureTransaction(::dragon::res::CopyTextureTransaction&&);

    MCNAPI explicit CopyTextureTransaction(::mce::ClientResourcePointer<::dragon::ResolvedTextureResource> src);
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI) ~CopyTextureTransaction();

    LL_PLATVAL_SC(MCNAPI, MCAPI)::std::optional<::dragon::TextureDescription> apply(
        ::mce::ServerResourcePointer<::dragon::ResolvedTextureResource> const& textureTransactionPointer,
        ::dragon::TaskQueueContext&
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CopyTextureTransaction(::dragon::res::CopyTextureTransaction const&) = default;

#if defined(LL_PLAT_C)
    CopyTextureTransaction(::dragon::res::CopyTextureTransaction&&) = default;

    explicit CopyTextureTransaction(::mce::ClientResourcePointer<::dragon::ResolvedTextureResource> src);
#endif

    ::dragon::res::CopyTextureTransaction& operator=(::dragon::res::CopyTextureTransaction const&) = default;

    ::dragon::res::CopyTextureTransaction& operator=(::dragon::res::CopyTextureTransaction&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CopyTextureTransaction();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::dragon::res::CopyTextureTransaction&&);

    MCNAPI void* $constructor(::mce::ClientResourcePointer<::dragon::ResolvedTextureResource> src);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCFOLD) void $destructor();
    // NOLINTEND
};

} // namespace dragon::res

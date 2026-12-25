#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_C)
namespace Core { template <typename T0, uint64 T1, bool T2, typename T3> class CpuRingBufferAllocator; }
namespace Core { template <uint64 T0, bool T1> class CheckedRingBuffer; }
#endif
namespace dragon { class ResolvedTextureResource; }
namespace mce { class Texture; }
namespace mce { class TextureResourceServiceContext; }
#if defined(LL_PLAT_C)
namespace mce { struct AssertResourceServiceErrorHandler; }
namespace mce { struct ResourceServiceTextureDescription; }
#endif
namespace mce { template <typename T0> class ClientResourcePointer; }
#if defined(LL_PLAT_C)
namespace mce { template <typename T0> class DeferredTransactionDescription; }
#endif
namespace mce { template <typename T0> class ServerResourcePointer; }
namespace mce { template <typename T0> class SimpleDeferredResourceTracker; }
namespace mce { template <typename T0> class SimpleResourceTracker; }
namespace mce { template <typename T0> struct ResourceBlockTemplate; }
#if defined(LL_PLAT_C)
namespace mce { template <typename T0> struct ResourceLifetimeTrackingTraits; }
namespace mce { template <typename T0> struct ResourceReferenceTraits; }
namespace mce { template <typename T0> struct ResourceServiceDebugTraits; }
namespace mce { template <typename T0> struct ResourceServiceInternalDataTraits; }
#endif
// clang-format on

namespace mce {

template <typename T0>
class CheckedResourceService {};

template <>
class CheckedResourceService<
    ::std::variant<::std::monostate, ::mce::Texture, ::mce::ClientResourcePointer<::dragon::ResolvedTextureResource>>> {
public:
    // CheckedResourceService<std::variant<std::monostate, mce::Texture,
    // mce::ClientResourcePointer<dragon::ResolvedTextureResource>>> inner types declare
    // clang-format off
#if defined(LL_PLAT_C)
    class DebugResourceServiceTrackerFriend;
#endif
    class TransactionContainerFriend;
    // clang-format on

    // CheckedResourceService<std::variant<std::monostate, mce::Texture,
    // mce::ClientResourcePointer<dragon::ResolvedTextureResource>>> inner types define
    using ClientResource = ::mce::ClientResourcePointer<
        ::std::
            variant<::std::monostate, ::mce::Texture, ::mce::ClientResourcePointer<::dragon::ResolvedTextureResource>>>;

#if defined(LL_PLAT_C)
    using DebugDescriptionType = ::mce::ResourceServiceTextureDescription;

    using DebugTraits = ::mce::ResourceServiceDebugTraits<
        ::std::
            variant<::std::monostate, ::mce::Texture, ::mce::ClientResourcePointer<::dragon::ResolvedTextureResource>>>;

    using DebugUpdateType = ::mce::DeferredTransactionDescription<::mce::ResourceServiceTextureDescription>;
#endif

    using DeferredResourceTracker = ::mce::SimpleDeferredResourceTracker<
        ::std::
            variant<::std::monostate, ::mce::Texture, ::mce::ClientResourcePointer<::dragon::ResolvedTextureResource>>>;

    using FactoryTrackerPtr = ::std::weak_ptr<::mce::ResourceBlockTemplate<::std::variant<
        ::std::monostate,
        ::mce::Texture,
        ::mce::ClientResourcePointer<::dragon::ResolvedTextureResource>>>>;

#if defined(LL_PLAT_C)
    using FrameAllocator = ::Core::CpuRingBufferAllocator<uchar, 2, 0, ::Core::CheckedRingBuffer<2, 0>>;

    using InternalDataTraits = ::mce::ResourceServiceInternalDataTraits<
        ::std::
            variant<::std::monostate, ::mce::Texture, ::mce::ClientResourcePointer<::dragon::ResolvedTextureResource>>>;

    using LifetimeTrackingTraits = ::mce::ResourceLifetimeTrackingTraits<
        ::std::
            variant<::std::monostate, ::mce::Texture, ::mce::ClientResourcePointer<::dragon::ResolvedTextureResource>>>;
#endif

    using ResourceLifetimeTracker = ::mce::SimpleResourceTracker<
        ::std::
            variant<::std::monostate, ::mce::Texture, ::mce::ClientResourcePointer<::dragon::ResolvedTextureResource>>>;

    using ResourcePtr = ::mce::ServerResourcePointer<
        ::std::
            variant<::std::monostate, ::mce::Texture, ::mce::ClientResourcePointer<::dragon::ResolvedTextureResource>>>;

#if defined(LL_PLAT_C)
    using ResourceRefTraits = ::mce::ResourceReferenceTraits<
        ::std::
            variant<::std::monostate, ::mce::Texture, ::mce::ClientResourcePointer<::dragon::ResolvedTextureResource>>>;

    using ResourceServiceContext = ::mce::TextureResourceServiceContext;
#endif

    using ResourceServiceContextMember = ::mce::TextureResourceServiceContext;

#if defined(LL_PLAT_C)
    using ResourceServiceErrorHandler = ::mce::AssertResourceServiceErrorHandler;
#endif

    using ServerResource = ::mce::ServerResourcePointer<
        ::std::
            variant<::std::monostate, ::mce::Texture, ::mce::ClientResourcePointer<::dragon::ResolvedTextureResource>>>;

#if defined(LL_PLAT_C)
    class DebugResourceServiceTrackerFriend {};
#endif

    class TransactionContainerFriend {};

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), LL_PLATVAL_SC(384, 552)> mUnk71455e;
    ::ll::UntypedStorage<8, 8>                                          mUnkc940cb;
    ::ll::UntypedStorage<1, 1>                                          mUnk9e35ba;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~CheckedResourceService();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CheckedResourceService(
        ::mce::CheckedResourceService<::std::variant<
            ::std::monostate,
            ::mce::Texture,
            ::mce::ClientResourcePointer<::dragon::ResolvedTextureResource>>> const&
    );

    CheckedResourceService(
        ::mce::CheckedResourceService<::std::variant<
            ::std::monostate,
            ::mce::Texture,
            ::mce::ClientResourcePointer<::dragon::ResolvedTextureResource>>>&&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CheckedResourceService();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace mce

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Threading { template <typename T0> class UniqueLock; }
struct XTaskQueueObject;
// clang-format on

namespace Bedrock::Http {

class LibHttpClientInstance {
public:
    // LibHttpClientInstance inner types declare
    // clang-format off
    class TaskQueueBinding;
    // clang-format on

    // LibHttpClientInstance inner types define
    using Mutex = ::std::mutex;

    using TaskQueueResult = ::nonstd::expected<::Bedrock::Http::LibHttpClientInstance::TaskQueueBinding, int>;

    using UniqueLock = ::Bedrock::Threading::UniqueLock<::std::mutex>;

    class TaskQueueBinding : public ::ll::IndirectReturn<TaskQueueBinding> {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk84d513;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        TaskQueueBinding() = default;

        explicit TaskQueueBinding(::gsl::not_null<::XTaskQueueObject*>);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        TaskQueueBinding& operator=(TaskQueueBinding const&);
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnka6b4c3;
    ::ll::UntypedStorage<8, 8> mUnk878d7f;
    ::ll::UntypedStorage<8, 8> mUnk40dc86;
    ::ll::UntypedStorage<8, 8> mUnkc462e3;
    ::ll::UntypedStorage<4, 4> LL_PLATVAL_CA(mUnk2786af, mUnk3d92c9);
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~LibHttpClientInstance();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::nonstd::expected<::Bedrock::Http::LibHttpClientInstance::TaskQueueBinding, int> getTaskQueue() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LibHttpClientInstance() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LibHttpClientInstance& operator=(LibHttpClientInstance const&);
    LibHttpClientInstance(LibHttpClientInstance const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::mutex& sMutex();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace Bedrock::Http

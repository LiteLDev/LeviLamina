#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::RefCount::details { struct KeepAlive; }
namespace Bedrock::RefCount::details { struct KeepAliveRecord; }
// clang-format on

namespace Bedrock::RefCount {

class KeepAliveWatcher {
public:
    // KeepAliveWatcher inner types define
    using KeepAliveCount = uint64;

    using KeepAlives = ::std::
        unordered_map<::Bedrock::RefCount::details::KeepAlive const*, ::Bedrock::RefCount::details::KeepAliveRecord>;

    using Lock = ::std::lock_guard<::std::mutex>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                                       mUnke120b9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)>                   mUnk8b30df;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnke51c53;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI KeepAliveWatcher();
#endif

    MCNAPI ~KeepAliveWatcher();

#if !defined(LL_PLAT_S)
    MCNAPI ::std::shared_ptr<::Bedrock::RefCount::details::KeepAlive const>
    addKeepAlive(::std::string_view consumerName);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    KeepAliveWatcher& operator=(KeepAliveWatcher const&);
    KeepAliveWatcher(KeepAliveWatcher const&);
#endif

#if defined(LL_PLAT_A)
    KeepAliveWatcher& operator=(KeepAliveWatcher const&);
    KeepAliveWatcher();
    KeepAliveWatcher(KeepAliveWatcher const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Bedrock::RefCount

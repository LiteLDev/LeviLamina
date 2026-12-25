#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/BlockDescriptor.h"

namespace SharedTypes::Legacy::BlockDescriptorSerializer {

struct BlockDescriptorProxy {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                                               mName;
    ::std::map<::std::string, ::SharedTypes::Legacy::BlockDescriptor::Compound> mStates;
    ::std::string                                                               mTags;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI BlockDescriptorProxy(::SharedTypes::Legacy::BlockDescriptorSerializer::BlockDescriptorProxy const&);
#endif

    MCNAPI ~BlockDescriptorProxy();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BlockDescriptorProxy& operator=(BlockDescriptorProxy const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::Legacy::BlockDescriptorSerializer::BlockDescriptorProxy const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::Legacy::BlockDescriptorSerializer

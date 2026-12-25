#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/BlockDescriptor.h"
#include "mc/world/level/block/block_descriptor_serializer/StatesProxy.h"
#include "mc/world/level/block/block_descriptor_serializer/TagsProxy.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::Legacy { struct BlockDescriptor; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace BlockDescriptorSerializer {

struct BlockDescriptorProxy {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                            mName;
    ::BlockDescriptorSerializer::StatesProxy mStates;
    ::BlockDescriptorSerializer::TagsProxy   mTags;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI BlockDescriptorProxy(::std::string name, ::std::vector<::BlockDescriptor::State> states, ::std::string tags);

    MCNAPI explicit BlockDescriptorProxy(::SharedTypes::Legacy::BlockDescriptor desc);
#endif

    MCNAPI ~BlockDescriptorProxy();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    BlockDescriptorProxy(::std::string name, ::std::vector<::BlockDescriptor::State> states, ::std::string tags);

    explicit BlockDescriptorProxy(::SharedTypes::Legacy::BlockDescriptor desc);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockDescriptorProxy();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string name, ::std::vector<::BlockDescriptor::State> states, ::std::string tags);

    MCNAPI void* $constructor(::SharedTypes::Legacy::BlockDescriptor desc);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace BlockDescriptorSerializer

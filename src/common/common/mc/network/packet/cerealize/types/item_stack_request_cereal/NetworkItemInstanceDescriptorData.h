#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/packet/cerealize/types/item_stack_request_cereal/EmptyItemDescriptorData.h"
#include "mc/network/packet/cerealize/types/item_stack_request_cereal/ItemNameDescriptorData.h"
#include "mc/network/packet/cerealize/types/item_stack_request_cereal/ItemTagDescriptorData.h"
#include "mc/network/packet/cerealize/types/item_stack_request_cereal/MolangItemDescriptorData.h"

namespace ItemStackRequestCereal {

struct NetworkItemInstanceDescriptorData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::variant<
        ::ItemStackRequestCereal::EmptyItemDescriptorData,
        ::ItemStackRequestCereal::ItemNameDescriptorData,
        ::ItemStackRequestCereal::MolangItemDescriptorData,
        ::ItemStackRequestCereal::ItemTagDescriptorData>
                  mItemDescriptor;
    ushort        mStackSize;
    uint          mBlockRuntimeId;
    ::std::string mUserDataBuffer;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI NetworkItemInstanceDescriptorData(::ItemStackRequestCereal::NetworkItemInstanceDescriptorData const&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::ItemStackRequestCereal::NetworkItemInstanceDescriptorData const&) const;

    MCNAPI ~NetworkItemInstanceDescriptorData();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    NetworkItemInstanceDescriptorData& operator=(NetworkItemInstanceDescriptorData const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ItemStackRequestCereal::NetworkItemInstanceDescriptorData const&);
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

} // namespace ItemStackRequestCereal

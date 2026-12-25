#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/flat_map.h"
#include "mc/platform/brstd/flat_set.h"

// auto generated forward declare list
// clang-format off
class BlockComponentEventSubscriber;
namespace Bedrock { template <typename T0> class typeid_t; }
// clang-format on

class BlockComponentStorage {
public:
    // BlockComponentStorage inner types declare
    // clang-format off
    struct ComponentBase;
    // clang-format on

    // BlockComponentStorage inner types define
    struct ComponentBase {
    public:
        // virtual functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        virtual ~ComponentBase() = default;
#endif

#if defined(LL_PLAT_A)
        virtual ~ComponentBase();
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

    template <typename T0>
    struct ComponentInstance {};

public:
    // member variables
    // NOLINTBEGIN
    ::brstd::flat_map<
        ::Bedrock::typeid_t<void>,
        ::std::unique_ptr<::BlockComponentStorage::ComponentBase>,
        ::std::less<::Bedrock::typeid_t<void>>,
        ::std::vector<::Bedrock::typeid_t<void>>,
        ::std::vector<::std::unique_ptr<::BlockComponentStorage::ComponentBase>>>
        mComponents;
    ::brstd::flat_set<
        ::Bedrock::typeid_t<void>,
        ::std::less<::Bedrock::typeid_t<void>>,
        ::std::vector<::Bedrock::typeid_t<void>>>
                                                     mStatelessComponents;
    bool                                             mAllowModifyingComponents;
    bool                                             mAllowComponentReplacement;
    bool                                             mAllowTryGetComponentBeforeFinalization;
    ::std::weak_ptr<::BlockComponentEventSubscriber> mBlockComponentEventSubscriber;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~BlockComponentStorage();

#if defined(LL_PLAT_A)
    MCNAPI void _addStatelessComponent(::Bedrock::typeid_t<void> const typeId);
#endif

#if !defined(LL_PLAT_A)
    MCAPI ::BlockComponentStorage::ComponentBase* _findComponentBase(::Bedrock::typeid_t<void> componentIdToFind) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::BlockComponentStorage::ComponentBase*
    _findComponentBase(::Bedrock::typeid_t<void> const componentIdToFind) const;

    MCNAPI void allowComponentReplacement();

    MCNAPI void allowTryGetComponentBeforeFinalization();

    MCNAPI void finalizeComponents();

    MCNAPI bool modificationIsAllowed() const;

    MCNAPI void setAllowComponentReplacement(bool allow);

    MCNAPI void
    setBlockComponentEventSubscriber(::std::shared_ptr<::BlockComponentEventSubscriber> blockComponentEventSubscriber);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

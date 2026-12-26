#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/deps/core/utility/typeid_t.h"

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

    /// A component is stored as its vtable followed by the value, which is why the game reaches the payload with
    /// &componentBase[1].
    template <typename T0>
    struct ComponentInstance : ComponentBase {
        template <class... A>
        explicit ComponentInstance(A&&... a) : mValue(::std::forward<A>(a)...) {}

        T0 mValue;
    };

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
    template <class T>
    [[nodiscard]] bool hasComponent() const {
        // The game also reads mAllowModifyingComponents at the top of this function and discards
        // the result; that read has no observable effect, so it is omitted here.
        auto const& components = mComponents;
        return components.find(::Bedrock::type_id<void, T>()) != components.end();
    }

#ifndef LL_PLAT_A
    /// The payload sits immediately after ComponentBase's vtable pointer.
    template <class T>
    [[nodiscard]] T* _findComponentTyped() const {
        auto* componentBase = _findComponentBase(::Bedrock::type_id<void, T>());
        return componentBase != nullptr ? reinterpret_cast<T*>(&componentBase[1]) : nullptr;
    }

    /// @brief Constructs a component of type `TComponent` in place and inserts it, or overwrites the
    ///        existing one when the storage allows replacement.
    template <class TComponent, class... Args>
    TComponent* _addStatefulComponent(::Bedrock::typeid_t<void> typeId, Args&&... args) {
        if (auto* existing = _findComponentBase(typeId)) {
            // The payload sits immediately after ComponentBase's vtable pointer.
            auto* component = reinterpret_cast<TComponent*>(&existing[1]);
            if (mAllowComponentReplacement) {
                *component = TComponent{::std::forward<Args>(args)...};
            }
            return component;
        }

        auto* instance  = new ComponentInstance<TComponent>(::std::forward<Args>(args)...);
        auto* component = &instance->mValue;

        auto const& keys = mComponents.keys();
        auto const  at =
            ::std::lower_bound(keys.cbegin(), keys.cend(), typeId, ::std::less<::Bedrock::typeid_t<void>>{});
        mComponents.emplace_hint(at, typeId, ::std::unique_ptr<ComponentBase>{instance});

        // The game locks the event subscriber here and drops the result; refcounting it is all its
        // inlined body does.
        (void)mBlockComponentEventSubscriber.lock();

        return component;
    }

    inline void allowComponentReplacement() { mAllowComponentReplacement = true; }
#endif

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

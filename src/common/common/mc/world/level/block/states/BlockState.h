#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"

// auto generated forward declare list
// clang-format off
class CompoundTag;
class Tag;
#if defined(LL_PLAT_A)
namespace brstd { template <typename T0, typename T1> class function_ref; }
#endif
// clang-format on

class BlockState {
public:
    // BlockState inner types declare
    // clang-format off
    struct StateListNode;
    // clang-format on

    // BlockState inner types define
    struct StateListNode {
    public:
        // member variables
        // NOLINTBEGIN
        ::BlockState::StateListNode* mNext;
        ::BlockState::StateListNode* mPrev;
        ::BlockState const*          mState;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit StateListNode(::BlockState const*);

        ~StateListNode() = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        StateListNode();
        // NOLINTEND

    public:
        // static variables
        // NOLINTBEGIN
        LL_PLATVAL_CA(MCAPI, MCNAPI) static ::BlockState::StateListNode*& mHead();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    uint64 const                mID;
    uint64 const                mVariationCount;
    ::HashedString const        mName;
    ::BlockState::StateListNode mNode;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BlockState();

    virtual ::std::unique_ptr<::Tag> _toNBT(int val) const = 0;

    virtual ::std::optional<int> _fromNBT(::Tag const& tag) const = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<int> fromNBT(::CompoundTag const& tag) const;
#endif

    MCNAPI void toNBT(::CompoundTag& tag, int val) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BlockState(uint64, ::HashedString const&, uint64);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockState();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void forEachState(::brstd::function_ref<bool(::BlockState const&)> callback);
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

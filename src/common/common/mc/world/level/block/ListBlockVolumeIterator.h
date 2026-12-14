#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/BaseBlockLocationIterator.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class ListBlockVolume;
// clang-format on

class ListBlockVolumeIterator : public ::BaseBlockLocationIterator {
public:
    // member variables
    // NOLINTBEGIN
    ::ListBlockVolume const& mListBlockVolume;
#if !defined(LL_PLAT_A)
    ::std::_List_const_iterator<::std::_List_val<::std::_List_simple_types<::BlockPos>>> mCurrentIterator;
#endif
#if defined(LL_PLAT_A)
    ::std::__hash_const_iterator<::std::__hash_node<::BlockPos, void*>*> mCurrentIterator;
#endif
#if !defined(LL_PLAT_A)
    ::std::_List_const_iterator<::std::_List_val<::std::_List_simple_types<::BlockPos>>> mEndIterator;
#endif
#if defined(LL_PLAT_A)
    ::std::__hash_const_iterator<::std::__hash_node<::BlockPos, void*>*> mEndIterator;
#endif
    uint64 mChangeCount;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ListBlockVolumeIterator() /*override*/;

    virtual ::BaseBlockLocationIterator& operator++() /*override*/;

    virtual bool isValid() const /*override*/;

    virtual void _begin() /*override*/;

    virtual void _end() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ListBlockVolumeIterator(
        ::ListBlockVolume const&,
        ::std::_List_const_iterator<::std::_List_val<::std::_List_simple_types<::BlockPos>>> const&,
        ::std::_List_const_iterator<::std::_List_val<::std::_List_simple_types<::BlockPos>>> const&,
        bool
    );
#endif

#if defined(LL_PLAT_A)
    ListBlockVolumeIterator(
        ::ListBlockVolume const&,
        ::std::__hash_const_iterator<::std::__hash_node<::BlockPos, void*>*> const&,
        ::std::__hash_const_iterator<::std::__hash_node<::BlockPos, void*>*> const&,
        bool
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ListBlockVolumeIterator& operator=(ListBlockVolumeIterator const&);
    ListBlockVolumeIterator();
    ListBlockVolumeIterator(ListBlockVolumeIterator const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::BaseBlockLocationIterator& $operator_inc();

    MCNAPI bool $isValid() const;

    MCNAPI void $_begin();

    MCNAPI void $_end();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

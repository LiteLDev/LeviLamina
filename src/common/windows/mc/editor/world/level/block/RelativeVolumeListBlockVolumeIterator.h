#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/BaseBlockLocationIterator.h"

// auto generated forward declare list
// clang-format off
class SimpleBlockVolume;
namespace Editor { class RelativeVolumeListBlockVolume; }
// clang-format on

namespace Editor {

class RelativeVolumeListBlockVolumeIterator : public ::BaseBlockLocationIterator {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk9883f8;
    ::ll::UntypedStorage<8, 8>  mUnkfed1c4;
    ::ll::UntypedStorage<8, 8>  mUnka8c713;
    ::ll::UntypedStorage<8, 8>  mUnkf84517;
    ::ll::UntypedStorage<8, 8>  mUnk7c50b4;
    ::ll::UntypedStorage<4, 12> mUnk614b13;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RelativeVolumeListBlockVolumeIterator() /*override*/;

    virtual bool isValid() const /*override*/;

    virtual void _begin() /*override*/;

    virtual void _end() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RelativeVolumeListBlockVolumeIterator(
        ::Editor::RelativeVolumeListBlockVolume const&,
        ::std::_Vector_const_iterator<::std::_Vector_val<::std::_Simple_types<::SimpleBlockVolume>>>,
        ::std::_Vector_const_iterator<::std::_Vector_val<::std::_Simple_types<::SimpleBlockVolume>>>,
        bool
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RelativeVolumeListBlockVolumeIterator& operator=(RelativeVolumeListBlockVolumeIterator const&);
    RelativeVolumeListBlockVolumeIterator();
    RelativeVolumeListBlockVolumeIterator(RelativeVolumeListBlockVolumeIterator const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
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

} // namespace Editor

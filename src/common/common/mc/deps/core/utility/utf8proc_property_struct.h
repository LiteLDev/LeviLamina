#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct utf8proc_property_struct {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<2, 2> mUnkb18592;
    ::ll::UntypedStorage<2, 2> mUnkc7b2bb;
    ::ll::UntypedStorage<2, 2> mUnkd68169;
    ::ll::UntypedStorage<2, 2> mUnk635f46;
    ::ll::UntypedStorage<8, 8> mUnkbd0b99;
    uint                       mUnk9ca7c1 : 1;
    ::ll::UntypedStorage<4, 4> mUnke987f0;
    ::ll::UntypedStorage<4, 4> mUnk823ee7;
    ::ll::UntypedStorage<4, 4> mUnke23d45;
    ::ll::UntypedStorage<4, 4> mUnk3042db;
    ::ll::UntypedStorage<4, 4> mUnka9bbed;
    uint                       mUnkaa20e6 : 1;
    uint                       mUnka664a8 : 1;
    uint                       mUnk257cea : 1;
    uint                       mUnk5189cf : 1;
    ::ll::UntypedStorage<8, 8> mUnk4b265d;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    utf8proc_property_struct& operator=(utf8proc_property_struct const&);
    utf8proc_property_struct();
#endif
    // NOLINTEND
};

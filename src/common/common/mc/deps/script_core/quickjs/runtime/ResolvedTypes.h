#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Scripting::QuickJS {

struct ResolvedTypes {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkc53904;
    ::ll::UntypedStorage<8, 16> mUnkc377df;
    ::ll::UntypedStorage<8, 16> mUnkfa5c8c;
    ::ll::UntypedStorage<8, 16> mUnk4b0bb7;
    ::ll::UntypedStorage<8, 16> mUnk921c3f;
    ::ll::UntypedStorage<8, 16> mUnkfe9aad;
    ::ll::UntypedStorage<8, 16> mUnk4687e8;
    ::ll::UntypedStorage<8, 16> mUnk2470f4;
    ::ll::UntypedStorage<8, 16> mUnkb9ad83;
    ::ll::UntypedStorage<8, 16> mUnk46d1f6;
    ::ll::UntypedStorage<8, 16> mUnk6199ab;
    ::ll::UntypedStorage<8, 16> mUnkfb1b5d;
    ::ll::UntypedStorage<8, 16> mUnk1a9a6f;
    ::ll::UntypedStorage<8, 16> mUnk2d20ab;
    ::ll::UntypedStorage<8, 16> mUnk464f5f;
    ::ll::UntypedStorage<8, 16> mUnk5c6608;
    ::ll::UntypedStorage<8, 16> mUnk565f6b;
    ::ll::UntypedStorage<8, 16> mUnkd9dbee;
    ::ll::UntypedStorage<8, 16> mUnk6588f7;
    ::ll::UntypedStorage<8, 16> mUnkea2808;
    ::ll::UntypedStorage<8, 16> mUnk1051ff;
    ::ll::UntypedStorage<8, 16> mUnk94fba4;
    ::ll::UntypedStorage<8, 16> mUnk4762c7;
    ::ll::UntypedStorage<8, 16> mUnkc1ce4e;
    ::ll::UntypedStorage<8, 16> mUnkeda0e8;
    ::ll::UntypedStorage<8, 16> mUnk92c935;
    ::ll::UntypedStorage<8, 16> mUnkecc4d8;
    ::ll::UntypedStorage<8, 16> mUnk993bef;
    ::ll::UntypedStorage<8, 16> mUnkb2ae57;
    ::ll::UntypedStorage<8, 16> mUnkfb452c;
    ::ll::UntypedStorage<8, 16> mUnk2d8eec;
    ::ll::UntypedStorage<8, 16> mUnkbff6f5;
    ::ll::UntypedStorage<8, 16> mUnkad3c2c;
    ::ll::UntypedStorage<8, 16> mUnkafea00;
    ::ll::UntypedStorage<8, 16> mUnk2d4a92;
    ::ll::UntypedStorage<8, 16> mUnk8f2085;
    ::ll::UntypedStorage<8, 16> mUnk51c6ef;
    ::ll::UntypedStorage<8, 16> mUnk621414;
    ::ll::UntypedStorage<8, 16> mUnk68ac7d;
    ::ll::UntypedStorage<8, 16> mUnkba23c2;
    ::ll::UntypedStorage<8, 16> mUnk16cc03;
    ::ll::UntypedStorage<8, 16> mUnkc719a4;
    ::ll::UntypedStorage<8, 16> mUnk3dd1a7;
    ::ll::UntypedStorage<8, 16> mUnkbfe28f;
    ::ll::UntypedStorage<8, 16> mUnk29b955;
    ::ll::UntypedStorage<8, 16> mUnk14c484;
    ::ll::UntypedStorage<8, 16> mUnk76e16d;
    ::ll::UntypedStorage<8, 16> mUnk1ce79f;
    ::ll::UntypedStorage<8, 16> mUnk9411a2;
    ::ll::UntypedStorage<8, 16> mUnk413616;
    ::ll::UntypedStorage<8, 16> mUnk4fd76a;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool isHandleType(::entt::meta_type const& type) const;

    MCNAPI bool isPrivilegedClosureTemplateType(::entt::meta_type const& type) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ResolvedTypes() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ResolvedTypes& operator=(ResolvedTypes const&);
#endif
    // NOLINTEND
};

} // namespace Scripting::QuickJS

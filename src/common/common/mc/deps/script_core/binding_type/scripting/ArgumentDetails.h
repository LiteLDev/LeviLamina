#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Scripting {

struct ArgumentDetails {
public:
    // ArgumentDetails inner types define
    using ValidValueFn = bool (*)(::Scripting::ArgumentDetails const&, ::entt::meta_any const&);

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkcce832;
    ::ll::UntypedStorage<8, 8>  mUnkd536aa;
    ::ll::UntypedStorage<8, 64> mUnk27a0ea;
    ::ll::UntypedStorage<8, 64> mUnk55e465;
    ::ll::UntypedStorage<8, 64> mUnkfccf09;
    ::ll::UntypedStorage<4, 4>  mUnk87ef19;
    ::ll::UntypedStorage<1, 1>  mUnk29a49a;
    ::ll::UntypedStorage<1, 1>  mUnk853fc6;
    ::ll::UntypedStorage<1, 1>  mUnke3b46c;
    ::ll::UntypedStorage<8, 64> mUnk1ef4c1;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ArgumentDetails();

    MCNAPI ArgumentDetails(::Scripting::ArgumentDetails const&);

    MCNAPI ArgumentDetails(::Scripting::ArgumentDetails&&);

    MCNAPI ~ArgumentDetails();

    MCNAPI ::Scripting::ArgumentDetails& operator=(::Scripting::ArgumentDetails const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::Scripting::ArgumentDetails const&);

    MCNAPI void* $constructor(::Scripting::ArgumentDetails&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Scripting

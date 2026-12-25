#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Scripting {

class ResultAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>  mUnk92ee80;
    ::ll::UntypedStorage<8, 64> mUnk683977;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ResultAny();

#if defined(LL_PLAT_A)
    MCNAPI ::entt::meta_type getType() const;
#endif

    MCNAPI ::Scripting::ResultAny& operator=(::Scripting::ResultAny const& rhs);

    MCNAPI ::Scripting::ResultAny& operator=(::Scripting::ResultAny&& rhs);

    MCNAPI ::entt::meta_any toAny() const;

    MCNAPI ::entt::meta_any toErrorAny() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ResultAny(::Scripting::ResultAny const&) = default;

    ResultAny(::Scripting::ResultAny&&) = default;

    explicit ResultAny(::entt::meta_any const&);

    explicit ResultAny(::entt::meta_any&&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ResultAny makeErrorFromAny(::entt::meta_any&& errorAny);

    MCNAPI static ::Scripting::ResultAny makeResultFromAny(::entt::meta_any const& resultAny);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND
};

} // namespace Scripting

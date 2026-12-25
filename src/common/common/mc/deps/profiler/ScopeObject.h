#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Profiler::details { struct DynamicProfLabel; }
namespace Core::Profile { class AnnotationToken; }
// clang-format on

namespace Core::Profile {

class ScopeObject {
public:
    // ScopeObject inner types declare
    // clang-format off
    struct ExplicitlyInvalid;
    // clang-format on

    // ScopeObject inner types define
    struct ExplicitlyInvalid {};

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkf24881;
    ::ll::UntypedStorage<1, 1>  mUnkc9b54d;
    ::ll::UntypedStorage<8, 16> mUnkbc2bed;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ScopeObject(::Core::Profile::AnnotationToken& token);

    MCNAPI explicit ScopeObject(::Core::Profile::ScopeObject::ExplicitlyInvalid);
#endif

    MCNAPI ~ScopeObject();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit ScopeObject(::Core::Profile::AnnotationToken& token);
#endif

    ScopeObject(::Core::Profile::AnnotationToken&, ::Bedrock::Profiler::details::DynamicProfLabel);

    ScopeObject(::Core::Profile::ScopeObject const&) = default;

    ScopeObject(::Core::Profile::ScopeObject&&) = default;

#if !defined(LL_PLAT_A)
    explicit ScopeObject(::Core::Profile::ScopeObject::ExplicitlyInvalid);
#endif

    ::Core::Profile::ScopeObject& operator=(::Core::Profile::ScopeObject const&) = default;

    ::Core::Profile::ScopeObject& operator=(::Core::Profile::ScopeObject&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScopeObject();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Core::Profile::AnnotationToken& token);

    MCNAPI void* $constructor(::Core::Profile::ScopeObject::ExplicitlyInvalid);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Core::Profile

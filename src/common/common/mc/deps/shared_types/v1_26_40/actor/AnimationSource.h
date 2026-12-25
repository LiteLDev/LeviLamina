#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace SharedTypes::v1_26_40::PersonaPieceMetaDef {

struct AnimationSource {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mName;
    ::std::string mAnimationFile;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::SharedTypes::v1_26_40::PersonaPieceMetaDef::AnimationSource const&) const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI AnimationSource(::SharedTypes::v1_26_40::PersonaPieceMetaDef::AnimationSource const&);

    MCNAPI ::SharedTypes::v1_26_40::PersonaPieceMetaDef::AnimationSource&
    operator=(::SharedTypes::v1_26_40::PersonaPieceMetaDef::AnimationSource&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    AnimationSource& operator=(AnimationSource const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::SharedTypes::v1_26_40::PersonaPieceMetaDef::AnimationSource const&);
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_40::PersonaPieceMetaDef

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/cereal/ContextArea.h"

// auto generated forward declare list
// clang-format off
class SemVersion;
namespace Puv { class Input; }
namespace Puv { class LoadResultAny; }
namespace Puv { class VersionRange; }
// clang-format on

namespace Puv {

class ParserBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnka1dc56;
    ::ll::UntypedStorage<8, 56> mUnkc0d939;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ParserBase();

    virtual ::Puv::LoadResultAny doParse(::Puv::Input const& input, ::cereal::ContextArea contextArea) const = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ParserBase(::SemVersion const& parserVersion, ::Puv::VersionRange supportedVersions);

#if defined(LL_PLAT_A)
    MCNAPI ::SemVersion const& parserVersion() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ParserBase(::SemVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ParserBase& operator=(ParserBase const&);
    ParserBase();
    ParserBase(ParserBase const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SemVersion const& parserVersion, ::Puv::VersionRange supportedVersions);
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
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Puv

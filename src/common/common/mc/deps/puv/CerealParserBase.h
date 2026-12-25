#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/puv/ParserBase.h"

// auto generated forward declare list
// clang-format off
class SemVersion;
namespace Puv { class VersionRange; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Puv {

class CerealParserBase : public ::Puv::ParserBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk5d2d29;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CerealParserBase() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI CerealParserBase(::cereal::ReflectionCtx const& ctx, ::SemVersion const& parserVersion);
#endif

    MCNAPI CerealParserBase(
        ::cereal::ReflectionCtx const& ctx,
        ::SemVersion                   parserVersion,
        ::Puv::VersionRange            supportedRange
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    CerealParserBase(::cereal::ReflectionCtx const& ctx, ::SemVersion const& parserVersion);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CerealParserBase& operator=(CerealParserBase const&);
    CerealParserBase();
    CerealParserBase(CerealParserBase const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::cereal::ReflectionCtx const& ctx, ::SemVersion const& parserVersion);
#endif

    MCNAPI void*
    $constructor(::cereal::ReflectionCtx const& ctx, ::SemVersion parserVersion, ::Puv::VersionRange supportedRange);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Puv

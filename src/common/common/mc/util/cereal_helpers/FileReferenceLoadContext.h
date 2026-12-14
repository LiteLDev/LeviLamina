#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/BedrockLoadContext.h"
#include "mc/molang/MolangVersion.h"

// auto generated forward declare list
// clang-format off
namespace CerealHelpers { class FileReferenceLoader; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace CerealHelpers {

class FileReferenceLoadContext : public ::BedrockLoadContext {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnke53a14;
    ::ll::UntypedStorage<8, 8>  mUnk7208ad;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ~FileReferenceLoadContext();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FileReferenceLoadContext(::MolangVersion, ::CerealHelpers::FileReferenceLoader&&, ::cereal::ReflectionCtx const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    FileReferenceLoadContext& operator=(FileReferenceLoadContext const&);
    FileReferenceLoadContext();
#endif

#if !defined(LL_PLAT_S)
    FileReferenceLoadContext& operator=(FileReferenceLoadContext const&);
    FileReferenceLoadContext();
    FileReferenceLoadContext(FileReferenceLoadContext const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace CerealHelpers

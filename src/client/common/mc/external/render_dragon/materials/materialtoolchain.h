#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/render_dragon/materials/definition/ShaderCodePlatform.h"

// auto generated forward declare list
// clang-format off
namespace dragon::materials { class CompiledMaterialDefinition; }
namespace dragon::materials::definition::EncryptionVariants { struct KeyPair; }
namespace dragon::materials::definition::EncryptionVariants { struct None; }
namespace dragon::materials::definition::EncryptionVariants { struct SimplePassphrase; }
// clang-format on

namespace materialtoolchain {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI bool ReadCompiledMaterialFromDisk(
    ::dragon::materials::CompiledMaterialDefinition& material,
    ::std::istream&                                  inStream,
    ::std::variant<
        ::dragon::materials::definition::EncryptionVariants::None,
        ::dragon::materials::definition::EncryptionVariants::SimplePassphrase,
        ::dragon::materials::definition::EncryptionVariants::KeyPair> const& encryptionMode,
    bool                                                                     logErrors,
    ::dragon::materials::ShaderCodePlatform                                  loadShaderPlatform
);
#endif

#if defined(LL_PLAT_A)
MCNAPI bool ReadCompiledMaterialFromDisk(
    ::dragon::materials::CompiledMaterialDefinition& material,
    ::std::istream&                                  inStream,
    ::std::variant<
        ::dragon::materials::definition::EncryptionVariants::None,
        ::dragon::materials::definition::EncryptionVariants::SimplePassphrase,
        ::dragon::materials::definition::EncryptionVariants::KeyPair> const& encryptionMode,
    bool                                                                     logErrors,
    ::dragon::materials::ShaderCodePlatform const                            loadShaderPlatform
);
#endif
// NOLINTEND

} // namespace materialtoolchain

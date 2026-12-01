#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/render_dragon/materials/CompiledPassVariants.h"
#include "mc/external/render_dragon/materials/definition/PropertyField.h"

// auto generated forward declare list
// clang-format off
namespace dragon::materials::definition { struct CustomTypeDeclaration; }
namespace dragon::materials::definition { struct ExternalUniformDeclaration; }
namespace dragon::materials::definition { struct SamplerDefinition; }
// clang-format on

namespace dragon::materials {

class CompiledMaterialDefinition {
public:
    // CompiledMaterialDefinition inner types declare
    // clang-format off
    struct Pass;
    class VariantSet;
    // clang-format on

    // CompiledMaterialDefinition inner types define
    struct Pass {};

    class VariantSet {};

    using ShaderCode = ::dragon::materials::CompiledPassVariants::ShaderCode;

    using Variant = ::dragon::materials::CompiledPassVariants::Variant;

    using Property = ::std::variant<
        ::std::monostate,
        ::dragon::materials::definition::PropertyField<::glm::vec4, ::std::optional<::glm::vec4>>,
        ::dragon::materials::definition::PropertyField<::glm::mat3x3, ::std::optional<::glm::mat3x3>>,
        ::dragon::materials::definition::PropertyField<::glm::mat4x4, ::std::optional<::glm::mat4x4>>,
        ::dragon::materials::definition::PropertyField<
            ::dragon::materials::definition::ExternalUniformDeclaration,
            ::std::optional<::dragon::materials::definition::ExternalUniformDeclaration>>>;

    using FlagDefinitions = ::std::unordered_map<::std::string, ::dragon::materials::CompiledPassVariants::FlagDomain>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::
        TypedStorage<8, 64, ::std::unordered_map<::std::string, ::dragon::materials::CompiledMaterialDefinition::Pass>>
                                                              mPasses;
    ::ll::TypedStorage<8, 32, ::std::string>                  mName;
    ::ll::TypedStorage<8, 40, ::std::optional<::std::string>> mParentName;
    ::ll::TypedStorage<8, 8, uint64>                          mAllocatedMemory;
    ::ll::TypedStorage<
        8,
        64,
        ::std::unordered_map<
            ::std::string,
            ::std::variant<
                ::std::monostate,
                ::dragon::materials::definition::PropertyField<::glm::vec4, ::std::optional<::glm::vec4>>,
                ::dragon::materials::definition::PropertyField<::glm::mat3x3, ::std::optional<::glm::mat3x3>>,
                ::dragon::materials::definition::PropertyField<::glm::mat4x4, ::std::optional<::glm::mat4x4>>,
                ::dragon::materials::definition::PropertyField<
                    ::dragon::materials::definition::ExternalUniformDeclaration,
                    ::std::optional<::dragon::materials::definition::ExternalUniformDeclaration>>>>>
                                                                                  mProperties;
    ::ll::TypedStorage<8, 64, ::std::unordered_map<::std::string, ::std::string>> mPropertyAliases;
    ::ll::TypedStorage<8, 64, ::std::unordered_map<::std::string, ::dragon::materials::definition::SamplerDefinition>>
        mIndexedSamplers;
    ::ll::
        TypedStorage<8, 64, ::std::unordered_map<::std::string, ::dragon::materials::definition::CustomTypeDeclaration>>
            mCustomTypes;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI CompiledMaterialDefinition();

    MCNAPI ::std::optional<::dragon::materials::CompiledMaterialDefinition::VariantSet> tryLocateVariants(
        ::std::string const&                                      passName,
        ::std::unordered_map<::std::string, ::std::string> const& flags
    ) const;

    MCNAPI ~CompiledMaterialDefinition();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $ctor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $dtor();
    // NOLINTEND
};

} // namespace dragon::materials

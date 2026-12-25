#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/beta/biome/BiomeComponents.h"
#include "mc/deps/shared_types/beta/eas/EnvironmentAttributesStorage.h"
#include "mc/deps/shared_types/v1_21_110/biome/BiomeJsonDocument.h"

// auto generated forward declare list
// clang-format off
class SemVersionConstant;
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::Beta {

struct BiomeJsonDocument {
public:
    // BiomeJsonDocument inner types declare
    // clang-format off
    struct BiomeJsonObject;
    // clang-format on

    // BiomeJsonDocument inner types define
    struct BiomeJsonObject {
    public:
        // member variables
        // NOLINTBEGIN
        ::SharedTypes::v1_21_110::BiomeJsonDocument::BiomeJsonObject::BiomeDescription mDescription;
        ::SharedTypes::Beta::BiomeComponents                                           mComponents;
        ::std::optional<::SharedTypes::Beta::EnvironmentAttributesStorage>             mEnvironmentAttributes;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI BiomeJsonObject(::SharedTypes::Beta::BiomeJsonDocument::BiomeJsonObject const&);
#endif

        MCNAPI ~BiomeJsonObject();

#if !defined(LL_PLAT_A)
        MCNAPI ::SharedTypes::Beta::BiomeJsonDocument::BiomeJsonObject&
        operator=(::SharedTypes::Beta::BiomeJsonDocument::BiomeJsonObject&&);
#endif

#if defined(LL_PLAT_A)
        MCNAPI bool operator==(::SharedTypes::Beta::BiomeJsonDocument::BiomeJsonObject const& other) const;

        MCNAPI ::SharedTypes::Beta::BiomeJsonDocument::BiomeJsonObject&
        operator=(::SharedTypes::Beta::BiomeJsonDocument::BiomeJsonObject const&);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        BiomeJsonObject& operator=(BiomeJsonObject const&);
#endif

#if defined(LL_PLAT_A)
        BiomeJsonObject();
        BiomeJsonObject(BiomeJsonObject const&);
#endif
        // NOLINTEND

    public:
        // static functions
        // NOLINTBEGIN
        MCNAPI static void bindType(::cereal::ReflectionCtx& ctx, ::std::set<::std::string> const& activeExperiments);
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void* $constructor(::SharedTypes::Beta::BiomeJsonDocument::BiomeJsonObject const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::Beta::BiomeJsonDocument::BiomeJsonObject mBiomeJsonObject;
    ::std::string                                           mFormatVersion;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx, ::std::set<::std::string> const& activeExperiments);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::SemVersionConstant const& VERSION();
    // NOLINTEND
};

} // namespace SharedTypes::Beta

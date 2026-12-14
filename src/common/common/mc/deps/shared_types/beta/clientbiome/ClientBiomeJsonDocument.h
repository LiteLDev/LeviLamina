#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/beta/eas/EnvironmentAttributesStorage.h"
#include "mc/deps/shared_types/v1_21_130/clientbiome/ClientBiomeJsonDocument.h"
#include "mc/deps/shared_types/v1_21_90/clientbiome/ClientBiomeJsonDocument.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

namespace SharedTypes::Beta {

struct ClientBiomeJsonDocument {
public:
    // ClientBiomeJsonDocument inner types declare
    // clang-format off
    struct ClientBiomeJsonObject;
    // clang-format on

    // ClientBiomeJsonDocument inner types define
    struct ClientBiomeJsonObject {
    public:
        // member variables
        // NOLINTBEGIN
        ::SharedTypes::v1_21_90::ClientBiomeJsonDocument::ClientBiomeJsonObject::ClientBiomeDescription mDescription;
        ::SharedTypes::v1_21_130::ClientBiomeJsonDocument::ClientBiomeJsonObject::ComponentMap          mComponents;
        ::std::optional<::SharedTypes::Beta::EnvironmentAttributesStorage> mEnvironmentAttributes;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        MCNAPI bool operator==(::SharedTypes::Beta::ClientBiomeJsonDocument::ClientBiomeJsonObject const& other) const;

        MCNAPI ClientBiomeJsonObject(::SharedTypes::Beta::ClientBiomeJsonDocument::ClientBiomeJsonObject const&);

        MCNAPI ~ClientBiomeJsonObject();
#endif

#if defined(LL_PLAT_C)
        MCNAPI ::SharedTypes::Beta::ClientBiomeJsonDocument::ClientBiomeJsonObject&
        operator=(::SharedTypes::Beta::ClientBiomeJsonDocument::ClientBiomeJsonObject const&);

        MCNAPI ::SharedTypes::Beta::ClientBiomeJsonDocument::ClientBiomeJsonObject&
        operator=(::SharedTypes::Beta::ClientBiomeJsonDocument::ClientBiomeJsonObject&&);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        ClientBiomeJsonObject& operator=(ClientBiomeJsonObject const&);
#endif
        // NOLINTEND

    public:
        // static functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        MCNAPI static void bindType(::cereal::ReflectionCtx& ctx, ::std::set<::std::string> const& activeExperiments);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        MCNAPI void* $constructor(::SharedTypes::Beta::ClientBiomeJsonDocument::ClientBiomeJsonObject const&);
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

public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::Beta::ClientBiomeJsonDocument::ClientBiomeJsonObject mClientBiomeJsonObject;
    ::std::string                                                       mFormatVersion;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx, ::std::set<::std::string> const& activeExperiments);
#endif
    // NOLINTEND
};

} // namespace SharedTypes::Beta

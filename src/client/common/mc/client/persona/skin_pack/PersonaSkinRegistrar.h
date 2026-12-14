#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class IPersonaImageProvider;
class IPersonaPieceProvider;
class ISkinRepository;
class PersonaGeometryBuilder;
class SkinHandle;
struct PersonaCharacter;
// clang-format on

class PersonaSkinRegistrar {
public:
    // member variables
    // NOLINTBEGIN
    ::IPersonaPieceProvider&                              mPieceProvider;
    ::PersonaGeometryBuilder&                             mGeometryBuilder;
    ::IPersonaImageProvider&                              mImageProvider;
    ::gsl::not_null<::std::shared_ptr<::ISkinRepository>> mSkinRepository;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PersonaSkinRegistrar(
        ::IPersonaPieceProvider&             pieceProvider,
        ::PersonaGeometryBuilder&            geometryBuilder,
        ::IPersonaImageProvider&             imageProvider,
        ::std::shared_ptr<::ISkinRepository> skinRepository
    );

    MCNAPI ~PersonaSkinRegistrar();
#endif

    MCNAPI ::SkinHandle getSkinHandleFromCharacter(::PersonaCharacter const& newCharacter);

    MCNAPI void registerSkinForCharacter(::PersonaCharacter& character);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    PersonaSkinRegistrar(
        ::IPersonaPieceProvider&             pieceProvider,
        ::PersonaGeometryBuilder&            geometryBuilder,
        ::IPersonaImageProvider&             imageProvider,
        ::std::shared_ptr<::ISkinRepository> skinRepository
    );

    ~PersonaSkinRegistrar() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    PersonaSkinRegistrar& operator=(PersonaSkinRegistrar const&);
    PersonaSkinRegistrar();
#endif

#if defined(LL_PLAT_A)
    PersonaSkinRegistrar& operator=(PersonaSkinRegistrar const&);
    PersonaSkinRegistrar();
    PersonaSkinRegistrar(PersonaSkinRegistrar const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::IPersonaPieceProvider&             pieceProvider,
        ::PersonaGeometryBuilder&            geometryBuilder,
        ::IPersonaImageProvider&             imageProvider,
        ::std::shared_ptr<::ISkinRepository> skinRepository
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/persona/PieceType.h"
#include "mc/platform/UUID.h"

class SerializedPersonaPieceHandle {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                     mPieceId;
    ::SharedTypes::persona::PieceType mPieceType;
    ::mce::UUID                       mPackId;
    bool                              mIsDefaultPiece;
    ::std::string                     mProductId;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCAPI SerializedPersonaPieceHandle(::SerializedPersonaPieceHandle const&);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) SerializedPersonaPieceHandle(::std::string const& pieceId, ::SharedTypes::persona::PieceType pieceType, ::mce::UUID packId, bool isDefaultPiece, ::std::string const& productId);

    ~SerializedPersonaPieceHandle() = default;

#if !defined(LL_PLAT_A)
    MCNAPI ::SerializedPersonaPieceHandle& operator=(::SerializedPersonaPieceHandle&&);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool operator==(::SerializedPersonaPieceHandle const& rhs) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SerializedPersonaPieceHandle() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SerializedPersonaPieceHandle& operator=(SerializedPersonaPieceHandle const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCAPI void* $constructor(::SerializedPersonaPieceHandle const&);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void* $constructor(
        ::std::string const&              pieceId,
        ::SharedTypes::persona::PieceType pieceType,
        ::mce::UUID                       packId,
        bool                              isDefaultPiece,
        ::std::string const&              productId
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

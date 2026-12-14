#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"

// auto generated forward declare list
// clang-format off
namespace OreUI::Detail { class IPropertyObject; }
// clang-format on

namespace OreUI {

struct QRCode : public ::OreUI::PropertyObject<::OreUI::QRCode> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mUserCode;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mVerificationUrl;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mQrCodeSrc;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QRCode() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    QRCode(::OreUI::Detail::IPropertyObject*, ::std::string, ::std::string, ::std::string);

    QRCode(::OreUI::QRCode&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    QRCode& operator=(QRCode const&);
    QRCode();
    QRCode(QRCode const&);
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

} // namespace OreUI

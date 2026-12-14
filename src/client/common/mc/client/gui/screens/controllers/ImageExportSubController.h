#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/ViewRequest.h"
#include "mc/client/gui/screens/controllers/ClientInstanceScreenController.h"
#include "mc/deps/core/string/BasicStackString.h"

// auto generated forward declare list
// clang-format off
class ClientInstanceScreenModel;
namespace Core { template <typename T0> class PathBuffer; }
// clang-format on

class ImageExportSubController : public ::ClientInstanceScreenController {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ImageExportSubController() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ImageExportSubController(::std::shared_ptr<::ClientInstanceScreenModel> model);
#endif

    MCNAPI ::ui::ViewRequest
    handleImagesExport(::std::vector<::Core::PathBuffer<::Core::BasicStackString<char, 1024>>> const& toExport);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit ImageExportSubController(::std::shared_ptr<::ClientInstanceScreenModel> model);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ImageExportSubController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::shared_ptr<::ClientInstanceScreenModel> model);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftableForEnableNonOwnerReferences();

#if defined(LL_PLAT_C)
    MCNAPI static void** $vftableForScreenController();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

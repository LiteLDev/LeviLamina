#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/controllers/MainMenuScreenController.h"
#include "mc/common/JsonValidator.h"

// auto generated forward declare list
// clang-format off
class DynamicContentBindingInformation;
class MainMenuScreenModel;
namespace Json { class Reader; }
namespace Json { class Value; }
// clang-format on

class DynamicFormScreenController : public ::MainMenuScreenController {
public:
    // member variables
    // NOLINTBEGIN
    ::JsonValidator::Property                             mValidator;
    ::std::shared_ptr<::DynamicContentBindingInformation> mBindingData;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DynamicFormScreenController() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI DynamicFormScreenController(
        ::std::shared_ptr<::MainMenuScreenModel>              model,
        ::JsonValidator::Property const&                      validator,
        ::std::shared_ptr<::DynamicContentBindingInformation> bindingData
    );

#if defined(LL_PLAT_A)
    MCNAPI float _getNewSliderValueNotFinished(int index, float newPercent, bool setChangeType);
#endif

    MCNAPI void _handleValidationErrors(::Json::Reader const& reader, ::std::vector<::std::string> validationErrors);

    MCNAPI void _registerBindings();

    MCNAPI bool _resolveControlEnabled(::Json::Value const& formJson) const;

    MCNAPI ::Json::Value getContentValues() const;

    MCNAPI bool parseJson(::std::string const& formJSON, ::Json::Value& outValue);

    MCNAPI bool validateAndBind(::Json::Value const& formJSON);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DynamicFormScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::MainMenuScreenModel>              model,
        ::JsonValidator::Property const&                      validator,
        ::std::shared_ptr<::DynamicContentBindingInformation> bindingData
    );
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
    MCNAPI static void** $vftableForEnableNonOwnerReferences();

#if defined(LL_PLAT_C)
    MCNAPI static void** $vftableForScreenController();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

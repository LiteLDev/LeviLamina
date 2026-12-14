#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/json/ValueType.h"
#endif

// auto generated forward declare list
// clang-format off
class I18n;
namespace Json { class Value; }
// clang-format on

class JsonValidator {
public:
    // JsonValidator inner types declare
    // clang-format off
    class Property;
    // clang-format on

    // JsonValidator inner types define
    class Property {
    public:
        // Property inner types define
        using PropertyPtr = ::std::shared_ptr<::JsonValidator::Property>;

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 24>                    mUnk267bc1;
        ::ll::UntypedStorage<1, 1>                     mUnk7ec7d1;
        ::ll::UntypedStorage<1, 1>                     mUnk88cb04;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk8cd004;
        ::ll::UntypedStorage<8, 16>                    mUnkcdd134;
        ::ll::UntypedStorage<8, 24>                    mUnk1e386f;
        ::ll::UntypedStorage<8, 24>                    mUnk171b22;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnkc8200a;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI Property(::JsonValidator::Property const&);

        MCNAPI ~Property();

#if defined(LL_PLAT_A)
        MCNAPI ::JsonValidator::Property& addChildProperty(::JsonValidator::Property const& prop);
#endif

        MCNAPI ::JsonValidator::Property&
        addConditionalProperty(::Json::Value const& value, ::JsonValidator::Property const& prop);

#if defined(LL_PLAT_A)
        MCNAPI ::JsonValidator::Property& addType(::Json::ValueType type);

        MCNAPI ::JsonValidator::Property& description(::std::string const& description);
#endif

        MCNAPI ::JsonValidator::Property& operator[](::std::string const& propName);

#if defined(LL_PLAT_A)
        MCNAPI ::JsonValidator::Property& requireConditionalProperty();

        MCNAPI ::JsonValidator::Property& required();

        MCNAPI Property(::JsonValidator::Property&&);

        MCNAPI ::JsonValidator::Property& operator=(::JsonValidator::Property const&);

        MCNAPI ::JsonValidator::Property& operator=(::JsonValidator::Property&&);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Property& operator=(Property const&);
        Property();
#endif

#if defined(LL_PLAT_A)
        Property();
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
        MCNAPI void* $constructor(::JsonValidator::Property const&);

#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(::JsonValidator::Property&&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static bool validate(
        ::I18n&                          loc,
        ::JsonValidator::Property const& rootProp,
        ::Json::Value const&             rootData,
        ::std::vector<::std::string>*    errors
    );
    // NOLINTEND
};

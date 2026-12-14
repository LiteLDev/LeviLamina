#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0> class typeid_t; }
namespace EAS { class AttributeHandle; }
// clang-format on

namespace EAS {

class AttributeRegistry {
public:
    // AttributeRegistry inner types declare
    // clang-format off
    class RegisteredAttributeEntryBase;
    // clang-format on

    // AttributeRegistry inner types define
    class RegisteredAttributeEntryBase {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4> mUnke5a5e8;
        ::ll::UntypedStorage<2, 2> mUnk1ecdbc;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ~RegisteredAttributeEntryBase() = default;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        RegisteredAttributeEntryBase(::EAS::AttributeHandle, ::Bedrock::typeid_t<void>);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        RegisteredAttributeEntryBase& operator=(RegisteredAttributeEntryBase const&);
        RegisteredAttributeEntryBase();
        RegisteredAttributeEntryBase(RegisteredAttributeEntryBase const&);
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 48> mUnk5502c3;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AttributeRegistry() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AttributeRegistry& operator=(AttributeRegistry const&);
#endif
    // NOLINTEND
};

} // namespace EAS

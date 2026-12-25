#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/shared_types/legacy/FilterSubject.h"
#include "mc/world/filters/FilterOperator.h"
#endif

// auto generated forward declare list
// clang-format off
class IWorldRegistriesProvider;
namespace Json { class Value; }
struct FilterContext;
struct FilterInputs;
// clang-format on

class FilterTest {
public:
    // FilterTest inner types declare
    // clang-format off
    struct Definition;
    // clang-format on

    // FilterTest inner types define
    using Ptr = ::std::shared_ptr<::FilterTest>;

    struct Definition {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                    mUnk2be184;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                    mUnkc488d7;
        ::ll::UntypedStorage<8, 8>                                        mUnk3fec61;
        ::ll::UntypedStorage<8, 8>                                        mUnkcf6df7;
        ::ll::UntypedStorage<8, 8>                                        mUnk465d92;
        ::ll::UntypedStorage<8, 8>                                        mUnk9c3a2a;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnke3f473;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~Definition();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Definition& operator=(Definition const&);
        Definition();
        Definition(Definition const&);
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
    ::ll::UntypedStorage<2, 2>                     mUnkcbe602;
    ::ll::UntypedStorage<2, 2>                     mUnkb0149e;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnkfef7e1;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~FilterTest();

    virtual bool setup(::FilterTest::Definition const& definition, ::FilterInputs const& inputs);

    virtual bool evaluate(::FilterContext const& context) const = 0;

    virtual void finalizeParsedValue(::IWorldRegistriesProvider& registries);

    virtual ::std::string_view getName() const = 0;

    virtual ::std::optional<::std::variant<bool, int, float, ::std::string>> getDomain() const;

    virtual ::std::optional<::std::variant<bool, int, float, ::std::string>> getValue() const = 0;

    virtual ::Json::Value _serializeDomain() const;

    virtual ::Json::Value _serializeValue() const = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::FilterOperator getOperator() const;

    MCNAPI ::SharedTypes::Legacy::FilterSubject getSubject() const;
#endif

    MCNAPI ::Json::Value serialize() const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FilterTest& operator=(FilterTest const&);
    FilterTest();
    FilterTest(FilterTest const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $setup(::FilterTest::Definition const& definition, ::FilterInputs const& inputs);

    MCNAPI void $finalizeParsedValue(::IWorldRegistriesProvider& registries);

    MCNAPI ::std::optional<::std::variant<bool, int, float, ::std::string>> $getDomain() const;

    MCNAPI ::Json::Value $_serializeDomain() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

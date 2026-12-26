#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/filters/FilterTest.h"

// auto generated forward declare list
// clang-format off
class FilterInput;
namespace Json { class Value; }
namespace SharedTypes::v1_21_20 { struct FilterGroupData; }
namespace SharedTypes::v1_21_20 { struct FilterTestData; }
struct FilterContext;
struct FilterInputs;
struct FilterParamDefinition;
// clang-format on

class FilterGroup {
public:
    // FilterGroup inner types define
    enum class CollectionType : uchar {
        And = 0,
        Or  = 1,
        Not = 2,
    };

    using Ptr = ::std::shared_ptr<::FilterGroup>;

public:
    // member variables
    // NOLINTBEGIN
    ::FilterGroup::CollectionType                   mCollectionType;
    ::std::vector<::std::shared_ptr<::FilterGroup>> mChildren;
    ::std::vector<::std::shared_ptr<::FilterTest>>  mMembers;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~FilterGroup();

    virtual bool parse(::Json::Value const& jsonVal);

    virtual ::std::shared_ptr<::FilterGroup> _createSubgroup(::FilterGroup::CollectionType type) const = 0;

    virtual bool _setupContext(::FilterTest const& test, ::FilterContext& context) const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool _parseFilterInputs(
        ::SharedTypes::v1_21_20::FilterTestData const& filterTestData,
        ::FilterTest::Definition const&                filterDef,
        ::FilterInputs&                                inputs
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI bool _parseMemberCollection(
        ::FilterGroup::CollectionType                   collectionType,
        ::SharedTypes::v1_21_20::FilterGroupData const& filterGroupData
    );
#endif

    MCNAPI bool _parseTest(::SharedTypes::v1_21_20::FilterTestData const& filterTestData);

#if defined(LL_PLAT_A)
    MCNAPI bool addFilterTest(::std::string const& filterName, ::FilterInputs const& inputs);
#endif

    MCNAPI bool addFilterTest(::FilterTest::Definition const& filterDef, ::FilterInputs const& inputs);

#if defined(LL_PLAT_A)
    MCNAPI bool empty() const;
#endif

    MCNAPI bool evaluate(::std::array<::FilterContext, 10>& contextSet) const;

    MCNAPI void fillFromData(::SharedTypes::v1_21_20::FilterGroupData const& filterGroupData);

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::std::shared_ptr<::FilterGroup>> const& getChildren() const;

    MCNAPI ::FilterGroup::CollectionType getCollectionType() const;

    MCNAPI ::std::vector<::std::shared_ptr<::FilterTest>> const& getMembers() const;
#endif

    MCNAPI void serialize(::Json::Value& jsonVal) const;

#if defined(LL_PLAT_A)
    MCNAPI FilterGroup(::FilterGroup const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FilterGroup() = default;

    explicit FilterGroup(::FilterGroup::CollectionType);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    FilterGroup& operator=(FilterGroup const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static bool _parseFilterParam(
        ::std::string const&                                             filter,
        ::std::string const&                                             member,
        ::std::optional<::std::variant<bool, int, float, ::std::string>> param,
        ::FilterParamDefinition const&                                   paramDef,
        ::FilterInput&                                                   input
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::FilterGroup const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $parse(::Json::Value const& jsonVal);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $_setupContext(::FilterTest const& test, ::FilterContext& context) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

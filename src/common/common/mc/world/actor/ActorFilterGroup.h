#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/FilterSubject.h"
#include "mc/world/filters/FilterGroup.h"
#include "mc/world/filters/FilterOperator.h"
#include "mc/world/filters/FilterTest.h"

// auto generated forward declare list
// clang-format off
class Actor;
class FilterInput;
namespace Json { class Value; }
struct VariantParameterListConst;
// clang-format on

class ActorFilterGroup : public ::FilterGroup {
public:
    // ActorFilterGroup inner types declare
    // clang-format off
    struct LegacyMapping;
    // clang-format on

    // ActorFilterGroup inner types define
    enum class Processing : LL_PLATVAL_CA(int, uint){
        Default     = 0,
        ReadValue   = 1,
        ReadString  = 2,
        Environment = 3,
        Item        = 4,
        Armor       = 5,
        Equipment   = 6,
    };

    struct LegacyMapping {
    public:
        // member variables
        // NOLINTBEGIN
        ::FilterGroup::CollectionType        mType;
        ::FilterTest::Definition const&      mFilterDef;
        ::SharedTypes::Legacy::FilterSubject mSubject;
        ::FilterOperator                     mOperator;
        ::ActorFilterGroup::Processing       mProcess;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        LegacyMapping(
            ::FilterGroup::CollectionType,
            ::FilterTest::Definition const&,
            ::SharedTypes::Legacy::FilterSubject,
            ::FilterOperator,
            ::ActorFilterGroup::Processing
        );
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        LegacyMapping& operator=(LegacyMapping const&);
        LegacyMapping();
        // NOLINTEND
    };

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool parse(::Json::Value const& jsonVal) /*override*/;

    virtual ::std::shared_ptr<::FilterGroup> _createSubgroup(::FilterGroup::CollectionType type) const /*override*/;

    virtual ~ActorFilterGroup() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool _addLegacyFilter(
        ::std::string const&                     name,
        ::ActorFilterGroup::LegacyMapping const& legacy,
        ::FilterInput const&                     filterInput
    );

    MCNAPI bool
    _parseMemberCollectionJSONCpp(::FilterGroup::CollectionType collectionType, ::Json::Value const& jsonVal);

    MCNAPI bool _parseObjectJSONCpp(::std::string const& name, ::Json::Value const& jsonVal);

    MCNAPI bool _processLegacyArray(
        ::std::string const&                     name,
        ::Json::Value const&                     jsonVal,
        ::ActorFilterGroup::LegacyMapping const& legacy
    );

    MCNAPI bool _processLegacyMember(
        ::std::string const&                     name,
        ::Json::Value const&                     jsonVal,
        ::ActorFilterGroup::LegacyMapping const& legacy
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool evaluateActor(::Actor const& e, ::VariantParameterListConst const& params) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ActorFilterGroup(::FilterGroup::CollectionType);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ActorFilterGroup();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void initialize();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $parse(::Json::Value const& jsonVal);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::shared_ptr<::FilterGroup> $_createSubgroup(
        ::FilterGroup::CollectionType type
    ) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

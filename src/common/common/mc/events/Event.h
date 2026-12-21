#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/platform/brstd/flat_map.h"

// auto generated forward declare list
// clang-format off
class AppPlatform;
#if !defined(LL_PLAT_S)
namespace Json { class Value; }
#endif
#if defined(LL_PLAT_A)
namespace Social::Events { class CompoundMeasurement; }
#endif
namespace Social::Events { class Measurement; }
namespace Social::Events { class Property; }
#if defined(LL_PLAT_A)
namespace brstd { template <typename T0, typename T1> class function_ref; }
#endif
#if !defined(LL_PLAT_S)
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

namespace Social::Events {

class Event {
public:
    // Event inner types define
    enum class AggregationMode : int {
        None                        = 0,
        Aggregate                   = 1,
        AggregateByUniqueProperties = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                     mUnk39b0bf;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkf9d008;
    ::ll::UntypedStorage<4, 4>                     mUnk9d92bf;
    ::ll::UntypedStorage<4, 4>                     mUnk4f1d37;
    ::ll::UntypedStorage<8, 8>                     mUnk7ba454;
    ::ll::UntypedStorage<8, 8>                     mUnk406331;
    ::ll::UntypedStorage<4, 4>                     mUnk1fb9e1;
    ::ll::UntypedStorage<8, 48>                    mUnkfa9043;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnkce4f30;
    ::ll::UntypedStorage<8, 24>                    mUnk9ed39b;
    ::ll::UntypedStorage<8, 24>                    mUnk9a040d;
    ::ll::UntypedStorage<8, 48>                    mUnk1ab60c;
    ::ll::UntypedStorage<1, 1>                     mUnkab0bd8;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Event(::Social::Events::Event const&);

    MCNAPI Event(
        uint                                                              id,
        ::std::string const&                                              eventName,
        ::std::unordered_map<::std::string, ::Social::Events::Property>&& commonProperties,
        int                                                               eventTags
    );

    MCNAPI ~Event();

#if defined(LL_PLAT_A)
    MCNAPI void _addOrUpdateCompoundMeasurement(
        ::std::string const&                    dynamicColumnName,
        ::Social::Events::CompoundMeasurement&& compoundMeasurement
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI bool _areAllPropertiesEqual(::Social::Events::Event const& other) const;

    MCNAPI bool _areUniquePropertiesEqual(::Social::Events::Event const& other) const;
#endif

    MCNAPI void addMeasurement(::Social::Events::Measurement const& measurement);

    MCNAPI void addProperty(::Social::Events::Property const& property, bool isUniqueProperty);

#if defined(LL_PLAT_A)
    MCNAPI bool deserialize(::cereal::ReflectionCtx const& ctx, ::std::string const& jsonString);

    MCNAPI void forEachProperty(::brstd::function_ref<void(::Social::Events::Property const&)> fn) const;
#endif

    MCNAPI ::brstd::flat_map<
        ::std::string,
        ::std::vector<::Social::Events::Property>,
        ::std::less<::std::string>,
        ::std::vector<::std::string>,
        ::std::vector<::std::vector<::Social::Events::Property>>> getCompoundsAsDynamicProperties() const;

    MCNAPI ::std::optional<::std::reference_wrapper<::Social::Events::Property const>>
    getProperty(::std::string const& propertyName) const;

#if defined(LL_PLAT_A)
    MCNAPI uint getUserId() const;

    MCNAPI bool hasEventTags(int tags) const;

    MCNAPI bool hasMeasurements() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::Json::Value measurementsAsJsonValue() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::Social::Events::Event const& other) const;

    MCNAPI bool passesFilter(int tagsToExclude) const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::Json::Value propertiesAsJsonValue() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void removeEventTags(int tags);

    MCNAPI ::std::optional<::std::string> serialize(::cereal::ReflectionCtx const& ctx) const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::Social::Events::Event& operator=(::Social::Events::Event const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Event(
        uint,
        ::std::string const&,
        ::std::unordered_map<::std::string, ::Social::Events::Property>&&,
        ::Bedrock::NonOwnerPointer<::AppPlatform> const&,
        int
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    Event& operator=(Event const&);
    Event();
#endif

#if !defined(LL_PLAT_S)
    Event();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Social::Events::Event const&);

    MCNAPI void* $constructor(
        uint                                                              id,
        ::std::string const&                                              eventName,
        ::std::unordered_map<::std::string, ::Social::Events::Property>&& commonProperties,
        int                                                               eventTags
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Social::Events

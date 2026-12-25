#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/puv/LoadDataRefVariant.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::Beta { struct ActorDefinitions; }
namespace SharedTypes::v1_26_60 { struct ActorDefinitions; }
// clang-format on

template <typename T0, typename T1>
class ComponentStorageLoadDataRefVariant {};

template <>
class ComponentStorageLoadDataRefVariant<
    ::SharedTypes::v1_26_60::ActorDefinitions,
    ::SharedTypes::Beta::ActorDefinitions>
: public ::Puv::LoadDataRefVariant<::SharedTypes::v1_26_60::ActorDefinitions, ::SharedTypes::Beta::ActorDefinitions> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ComponentStorageLoadDataRefVariant(::std::reference_wrapper<::SharedTypes::Beta::ActorDefinitions>);

    explicit ComponentStorageLoadDataRefVariant(::std::reference_wrapper<::SharedTypes::v1_26_60::ActorDefinitions>);

    explicit ComponentStorageLoadDataRefVariant(
        ::std::variant<
            ::std::reference_wrapper<::SharedTypes::v1_26_60::ActorDefinitions>,
            ::std::reference_wrapper<::SharedTypes::Beta::ActorDefinitions>>&&
    );

    explicit ComponentStorageLoadDataRefVariant(::SharedTypes::Beta::ActorDefinitions&);

    explicit ComponentStorageLoadDataRefVariant(::SharedTypes::v1_26_60::ActorDefinitions&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ComponentStorageLoadDataRefVariant();
    // NOLINTEND
};

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::Beta { struct ActorDefinitions; }
namespace SharedTypes::v1_26_60 { struct ActorDefinitions; }
// clang-format on

namespace Puv {

template <typename T0, typename T1>
class LoadDataRefVariant {};

template <>
class LoadDataRefVariant<::SharedTypes::v1_26_60::ActorDefinitions, ::SharedTypes::Beta::ActorDefinitions>
: public ::std::variant<
      ::std::reference_wrapper<::SharedTypes::v1_26_60::ActorDefinitions>,
      ::std::reference_wrapper<::SharedTypes::Beta::ActorDefinitions>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit LoadDataRefVariant(::std::reference_wrapper<::SharedTypes::Beta::ActorDefinitions>);

    explicit LoadDataRefVariant(::std::reference_wrapper<::SharedTypes::v1_26_60::ActorDefinitions>);

    explicit LoadDataRefVariant(
        ::std::variant<
            ::std::reference_wrapper<::SharedTypes::v1_26_60::ActorDefinitions>,
            ::std::reference_wrapper<::SharedTypes::Beta::ActorDefinitions>>&&
    );

    explicit LoadDataRefVariant(::SharedTypes::Beta::ActorDefinitions&);

    explicit LoadDataRefVariant(::SharedTypes::v1_26_60::ActorDefinitions&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LoadDataRefVariant();
    // NOLINTEND
};

} // namespace Puv

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/packet/attribute_layer_sync_packet_data/RemoveEnvironmentAttributesData.h"
#include "mc/network/packet/attribute_layer_sync_packet_data/UpdateAttributeLayerSettingsData.h"
#include "mc/network/packet/attribute_layer_sync_packet_data/UpdateAttributeLayersData.h"
#include "mc/network/packet/attribute_layer_sync_packet_data/UpdateEnvironmentAttributesData.h"

// auto generated forward declare list
// clang-format off
namespace EAS { struct AttributeLayerData; }
namespace EAS { struct AttributeLayerSettings; }
namespace EAS { struct EnvironmentAttributeData; }
struct DimensionType;
// clang-format on

struct ClientboundAttributeLayerSyncPacketPayload {
public:
    // ClientboundAttributeLayerSyncPacketPayload inner types define
    using AttributeLayerSyncData = ::std::variant<
        ::AttributeLayerSyncPacketData::UpdateAttributeLayersData,
        ::AttributeLayerSyncPacketData::UpdateAttributeLayerSettingsData,
        ::AttributeLayerSyncPacketData::UpdateEnvironmentAttributesData,
        ::AttributeLayerSyncPacketData::RemoveEnvironmentAttributesData>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::variant<
        ::AttributeLayerSyncPacketData::UpdateAttributeLayersData,
        ::AttributeLayerSyncPacketData::UpdateAttributeLayerSettingsData,
        ::AttributeLayerSyncPacketData::UpdateEnvironmentAttributesData,
        ::AttributeLayerSyncPacketData::RemoveEnvironmentAttributesData>
        mData;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ClientboundAttributeLayerSyncPacketPayload() = default;

    ClientboundAttributeLayerSyncPacketPayload(
        ::std::string const&,
        ::DimensionType const&,
        ::std::vector<::std::string>
    );

    ClientboundAttributeLayerSyncPacketPayload(
        ::std::string const&,
        ::DimensionType const&,
        ::std::vector<::EAS::EnvironmentAttributeData>
    );

    ClientboundAttributeLayerSyncPacketPayload(
        ::std::string const&,
        ::DimensionType const&,
        ::EAS::AttributeLayerSettings const&
    );

    explicit ClientboundAttributeLayerSyncPacketPayload(::std::vector<::EAS::AttributeLayerData>);

    explicit ClientboundAttributeLayerSyncPacketPayload(::EAS::AttributeLayerData const&);
    // NOLINTEND
};

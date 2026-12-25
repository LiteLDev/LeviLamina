#include "ll/api/network/packet/PayloadPacket.h"

#include <limits>
#include <system_error>
#include <utility>

namespace ll::network::detail {

void writePayload(::BinaryStream& stream, Expected<CompoundTagVariant> const& payload) {
    stream.writeString(
        payload ? payload->get<CompoundTag>().toNetworkNbt() : CompoundTag{}.toNetworkNbt(),
        nullptr,
        nullptr
    );
}

::Bedrock::Result<CompoundTagVariant> readPayload(::ReadOnlyBinaryStream& stream) {
    auto data = stream.getString(std::numeric_limits<uint64>::max());
    if (!data) {
        return nonstd::make_unexpected(data.error());
    }
    auto tag = CompoundTag::fromNetworkNbt(*data);
    if (!tag) {
        return nonstd::make_unexpected(malformedPayload().error());
    }
    return CompoundTagVariant{std::move(*tag)};
}

::Bedrock::Result<void> malformedPayload() {
    return nonstd::make_unexpected(::Bedrock::ErrorInfo<std::error_code>{std::make_error_code(std::errc::bad_message)});
}

} // namespace ll::network::detail

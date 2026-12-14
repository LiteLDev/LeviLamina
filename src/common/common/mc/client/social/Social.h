#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/client/identity/PlayFabStatus.h"
#endif
#if !defined(LL_PLAT_S)
#include "mc/client/social/MultiplayerServiceIdentifier.h"
#endif
#if defined(LL_PLAT_A)
#include "mc/client/social/ProfileImageFetchOutcome.h"
#include "mc/client/social/ProfileImageOptions.h"
#endif
#if defined(LL_PLAT_C)
#include "mc/client/social/XboxLiveUserProfileData.h"
#endif
#if !defined(LL_PLAT_S)
#include "mc/identity/PermissionDenyReason.h"
#endif
#if defined(LL_PLAT_A)
#include "mc/identity/SignInResult.h"
#endif
#if !defined(LL_PLAT_S)
#include "mc/platform/brstd/move_only_function.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
namespace Bedrock::Services::gatherings::model { struct DestinationInfoResponseData; }
#endif
#if defined(LL_PLAT_A)
namespace Core { class Path; }
namespace Core { template <typename T0> class PathBuffer; }
#endif
#if !defined(LL_PLAT_S)
namespace ServerConfiguration { struct GatheringsConfigurationJoinInfo; }
#endif
namespace Social { class GameConnectionInfo; }
#if !defined(LL_PLAT_S)
namespace Social { class MultiplayerPlatformFactory; }
#endif
#if defined(LL_PLAT_A)
namespace Social { struct MultiIdentitySigninResult; }
#endif
#if !defined(LL_PLAT_S)
namespace Social { struct MultiplayerPlatformFactoryData; }
namespace Social { struct PlayerProfileState; }
namespace Social { struct ResolvedExperienceInfo; }
#endif
#if defined(LL_PLAT_C)
namespace Social { struct XboxLiveLimits; }
#endif
#if !defined(LL_PLAT_S)
namespace Social::Events { struct ServerTelemetryData; }
#endif
namespace brstd { template <typename T0, typename T1> class function_ref; }
#if !defined(LL_PLAT_S)
namespace cohtml { class Binder; }
#endif
#if defined(LL_PLAT_A)
struct XalPlatformOperationToken;
#endif
// clang-format on

namespace Social {

// functions
// NOLINTBEGIN
MCNAPI bool isValidDisplayNameCharacter(int utf32char);

MCNAPI bool minimalFilteredCharacter(int utf32char);

MCNAPI bool nintendoAllowedCharacter(int utf32char);

#if !defined(LL_PLAT_A)
MCNAPI ::std::string
sanitizeDisplayName(::std::string_view input, uint64 maxLength, ::brstd::function_ref<bool(int)> validCharFn);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::string
sanitizeDisplayName(::std::string_view const input, uint64 maxLength, ::brstd::function_ref<bool(int)> validCharFn);
#endif

#if !defined(LL_PLAT_S)
MCNAPI void CoherentBind(::cohtml::Binder* binder, ::Social::PlayerProfileState* state);
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::string bedrockClientErrorToString(int errorCode);
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::string playfabErrorToString(int errorCode);

MCNAPI ::std::string xblErrorToString(int errorCode);

MCNAPI ::brstd::move_only_function<::std::unique_ptr<::Social::MultiplayerPlatformFactory>()>
createMultiplayerPlatformFactory(::Social::MultiplayerPlatformFactoryData&& data);
#endif

#if defined(LL_PLAT_C)
MCNAPI ::Social::MultiplayerServiceIdentifier serviceIdentifierFromString(::std::string_view idString);
#endif

#if !defined(LL_PLAT_S)
MCNAPI void decryptProfileImageIfEncrypted(::std::vector<uchar>& imageBytes);

MCNAPI ::std::optional<::Social::ResolvedExperienceInfo> makeResolvedExperienceInfo(
    ::std::optional<::Bedrock::Services::gatherings::model::DestinationInfoResponseData> const& destinationInfo
);

MCNAPI ::std::optional<::Social::ResolvedExperienceInfo> makeResolvedExperienceInfo(
    ::std::optional<::ServerConfiguration::GatheringsConfigurationJoinInfo> const& destinationInfo
);

MCNAPI ::Social::Events::ServerTelemetryData
makeServerTelemetryData(::Social::ResolvedExperienceInfo const& resolvedExperienceInfo);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::string identityErrorToUserFacingString(::std::error_code error);

MCNAPI ::std::string identityErrorToUserFacingString(::Social::MultiIdentitySigninResult const& errorResult);

MCNAPI ::Core::PathBuffer<::std::string> getLocalStorageFolderHelper(::Core::Path const& storageDirName);

MCNAPI void xalClearCache();

MCNAPI void xalOnStorageClear(void* context, void*, ::XalPlatformOperationToken* operation, char const* key);

MCNAPI void xalOnStorageRead(void* context, void*, ::XalPlatformOperationToken* operation, char const* key);

MCNAPI void xalOnStorageWrite(
    void* context,
    void*,
    ::XalPlatformOperationToken* operation,
    char const*                  key,
    uint64                       size,
    void const*                  data
);

MCNAPI char const* serviceIdentifierToString(::Social::MultiplayerServiceIdentifier const id);

MCNAPI bool isProfileImageEncrypted(uchar const* data, uint64 size);

MCNAPI bool
containsValidDisplayNameCharacters(::std::string_view const input, ::brstd::function_ref<bool(int)> validCharFn);

MCNAPI char const* profileImageOutcomeToString(::Social::ProfileImageFetchOutcome outcome);

MCNAPI char const* profileImageQueryTypeToString(::Social::ProfileImageOptions::ProfileImageQueryType queryType);

MCNAPI ::Social::SignInResult getResultFromErrorCode(::std::error_code const& code);

MCNAPI bool isSignInError(::std::error_code const& code);

MCNAPI ::std::error_code make_error_code(::Social::PlayFabStatus e);

MCNAPI ::std::error_condition make_error_condition(::Social::SignInResult e);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::Social::GameConnectionInfo const& INVALID_CONNECTION();

#if !defined(LL_PLAT_S)
MCNAPI ::std::array<::Social::PermissionDenyReason, 10>& AllDenyReasons();

MCNAPI ::std::string const& BEDROCK_PLAYFAB_CSUB_DEVELOPMENT();

MCNAPI ::std::string const& BEDROCK_PLAYFAB_CSUB_PRODUCTION();

MCNAPI ::std::string const& BEDROCK_PLAYFAB_REALMS_PLUS_DEVELOPMENT();

MCNAPI ::std::string const& BEDROCK_PLAYFAB_REALMS_PLUS_PRODUCTION();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::string const& BEDROCK_PLAYFAB_SECRET_PRODUCTION();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::string const& BEDROCK_PLAYFAB_TITLEID_PRODUCTION();

MCNAPI uint const& BEDROCK_XBOXLIVE_ACTIVE_TITLEID();

MCNAPI ::std::vector<::std::string> const& BEDROCK_XBOXLIVE_ALL_SCIDS();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::vector<uint> const& BEDROCK_XBOXLIVE_ALL_TITLEIDS();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::string const& BEDROCK_XBOXLIVE_CLIENTID();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::string const& BEDROCK_XBOXLIVE_REDIRECTURI();

MCNAPI ::std::string const& BEDROCK_XBOXLIVE_SCID();

MCNAPI ::std::string const& BEDROCK_XBOXLIVE_SCID_AMAZON_KINDLE();

MCNAPI ::std::string const& BEDROCK_XBOXLIVE_SCID_BERWICK();

MCNAPI ::std::string const& BEDROCK_XBOXLIVE_SCID_GOOGLE();

MCNAPI ::std::string const& BEDROCK_XBOXLIVE_SCID_IOS();

MCNAPI ::std::string const& BEDROCK_XBOXLIVE_SCID_IOS_PREVIEW();

MCNAPI ::std::string const& BEDROCK_XBOXLIVE_SCID_SWITCH();

MCNAPI ::std::string const& BEDROCK_XBOXLIVE_SCID_WIN();

MCNAPI ::std::string const& BEDROCK_XBOXLIVE_SCID_WIN_PREVIEW();

MCNAPI ::std::string const& BEDROCK_XBOXLIVE_SCID_XBOX();

MCNAPI ::std::string const& BEDROCK_XBOXLIVE_SCID_XBOX_PREVIEW();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::string const& BEDROCK_XBOXLIVE_TELEMETRY_APPID();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::string const& EDU_PLAYFAB_SECRET_DEVELOPMENT();

MCNAPI ::std::string const& EDU_PLAYFAB_SECRET_PRODUCTION();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::vector<::Social::MultiplayerServiceIdentifier> const& MOCK_ID();

MCNAPI ::std::string const& UNKNOWN_CATEGORY_ERROR_STRING();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::Social::XboxLiveUserProfileData& nullProfile();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::string const& sGamertagHintKey();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::string const& sRetryMillisecondsKey();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::string const& sRetryShutoffKey();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::unordered_map<::Social::XboxLiveUserProfileData::FetchedData, ::Social::XboxLiveLimits> const&
serviceLimits();
#endif
// NOLINTEND

} // namespace Social

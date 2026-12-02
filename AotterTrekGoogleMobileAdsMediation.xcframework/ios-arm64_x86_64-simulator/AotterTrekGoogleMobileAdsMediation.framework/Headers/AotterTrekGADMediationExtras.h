//
//  AotterTrekGADMediationExtras.h
//  AotterTrekGoogleMobileAdsMediation
//
//  Publisher-side request extras for the modern adapter path: `[request registerAdNetworkExtras:extras]`.
//  Same three values the Android adapter reads from its mediation extras (Category / ContentUrl / ContentTitle).
//

#import <Foundation/Foundation.h>
#import <GoogleMobileAds/GoogleMobileAds.h>

NS_ASSUME_NONNULL_BEGIN

@interface AotterTrekGADMediationExtras : NSObject <GADAdNetworkExtras>
@property (nonatomic, copy, nullable) NSString *category;
@property (nonatomic, copy, nullable) NSString *contentURL;
@property (nonatomic, copy, nullable) NSString *contentTitle;

/// Default values for the loads whose request carries none, as when a wrapper around Google Mobile Ads builds the
/// request and gives the app no way to register extras on it.
///
/// Each of the three values is resolved by itself when a load reaches the adapter: the request's own value when it is
/// a non-empty string, else the default stored for the load's place, else the default stored for every place, else
/// none. An app that stores no default behaves exactly as before.
///
/// The defaults are kept in memory and stay in effect for every later load until they are stored again or cleared.
///
/// Applies to native ads and banners, through `AotterTrekGADMediaAdapter` and through the earlier custom event
/// classes. Can be called from any thread.
///
/// @param extras The values to store; the adapter keeps a copy. Storing a default again replaces all three of its
///               values. nil clears the default of that key, and no other.
/// @param place  The place uid in the custom event's parameter in the AdMob / Ad Manager console (its "adPlace" or
///               "placeUid" value), not the ad unit ID. nil means every place; an empty place is ignored.
+ (void)setDefaultExtras:(nullable AotterTrekGADMediationExtras *)extras forPlace:(nullable NSString *)place NS_SWIFT_NAME(setDefaultExtras(_:forPlace:));
@end

NS_ASSUME_NONNULL_END

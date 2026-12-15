#import <React/RCTBridgeModule.h>
#import <React/RCTEventEmitter.h>
#import <UIKit/UIKit.h>
#import "HardwareShortcuts.h"

extern NSDictionary *ModifierFlagsConstants;

@interface KeyCommand : RCTEventEmitter <RCTBridgeModule>

@end

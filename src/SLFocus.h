#import <Foundation/Foundation.h>
@class SLWindow;

@interface SLFocus : NSObject
+ (void)focusWindow:(SLWindow *)window;
+ (void)closeWindow:(SLWindow *)window completion:(void (^)(BOOL closed))completion;
+ (BOOL)minimizeWindow:(SLWindow *)window;
+ (BOOL)hideApplicationForWindow:(SLWindow *)window;
+ (BOOL)quitApplicationForWindow:(SLWindow *)window;
@end

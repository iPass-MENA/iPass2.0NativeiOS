#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN

@interface RGLCMainThreadHelper : NSObject

+ (void)performBlockOnMainThread:(void (^)(void))block;

@end

NS_ASSUME_NONNULL_END

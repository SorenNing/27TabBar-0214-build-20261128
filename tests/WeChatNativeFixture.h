#import "Host.h"

@interface WCTabBarItem : NSObject
@property(nonatomic, copy) NSString *title;
@property(nonatomic, strong) UIImage *image;
@property(nonatomic, strong) UIImage *selectedImage;
@property(nonatomic, strong) UIColor *titleColor;
@property(nonatomic, strong) UIColor *selectedTitleColor;
@property(nonatomic, copy) NSString *badgeValue;
@property(nonatomic, getter=isEnabled) BOOL enabled;
@property(nonatomic) BOOL showsRedDot;
@end

@interface WCTabBarItemView : UIControl
@property(nonatomic, strong) WCTabBarItem *item;
@end

@interface WCTabBarView : UIView
@property(nonatomic, copy) NSArray<WCTabBarItem *> *tabItems;
@property(nonatomic, copy) NSArray<UITabBarItem *> *items;
@property(nonatomic, copy) NSArray<WCTabBarItemView *> *itemViews;
@property(nonatomic) NSUInteger selectedIndex;
@property(nonatomic) NSUInteger calls;
@property(nonatomic) BOOL rejectSelection;
@property(nonatomic, copy) void (^itemSelectionHandler)(NSUInteger);
- (WCTabBarItemView *)itemViewAtIndex:(NSUInteger)index;
- (void)onItemViewTouchUpInside:(UIControl *)sender;
@end

@interface NewMainTabBarViewController : UIViewController
@property(nonatomic, strong) WCTabBarView *tabBarView;
@end

@interface NGTestTouch : UITouch
@property(nonatomic, weak) UIWindow *testWindow;
@property(nonatomic) CGPoint testPoint;
@property(nonatomic) NSTimeInterval testTimestamp;
@end

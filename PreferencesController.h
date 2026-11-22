//
//  PreferencesController.h
//  Freecell
//
//  Created by Alisdair McDiarmid on Fri Aug 1 2003.
//  Copyright (c) 2003 Alisdair McDiarmid.
//
//  Redistribution and use in source and binary forms, with or without
//  modification, are permitted provided that the following conditions are
//  met:
//
//  1. Redistributions of source code must retain the above copyright notice,
//     this list of conditions and the following disclaimer.
//
//  2. Redistributions in binary form must reproduce the above copyright
//     notice, this list of conditions and the following disclaimer in the
//     documentation and/or other materials provided with the distribution.
//
//  THIS SOFTWARE IS PROVIDED ``AS IS'' AND ANY EXPRESS OR IMPLIED WARRANTIES,
//  INCLUDING, BUT NOT LIMITED TO, THE IMPLIED WARRANTIES OF MERCHANTABILITY
//  AND FITNESS FOR A PARTICULAR PURPOSE ARE DISCLAIMED. IN NO EVENT SHALL
//  ALISDAIR MCDIARMID BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL,
//  SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED
//  TO, PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR
//  PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF
//  LIABILITY, WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING
//  NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS
//  SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.

#import <Cocoa/Cocoa.h>
#import "CardView.h"
#import "GameView.h"

NS_ASSUME_NONNULL_BEGIN

FOUNDATION_EXPORT const double PreferencesMinimumCardScale;
FOUNDATION_EXPORT const double PreferencesSliderUnitsPerScale;

@interface PreferencesController : NSObject

// IBOutlet
@property(nonatomic, weak, nullable) IBOutlet GameView *gameView;
@property(nonatomic, weak, nullable) IBOutlet NSButton *autoStack;
@property(nonatomic, weak, nullable) IBOutlet NSButton *superMove;
@property(nonatomic, weak, nullable) IBOutlet NSSlider *cardSizeSlider;
@property(nonatomic, weak, nullable) IBOutlet NSColorWell *backgroundColour;
@property(nonatomic, weak, nullable) IBOutlet NSWindow *window;

@property(nonatomic, strong) NSUserDefaults *defaults;

// Action
- (IBAction)openWindow:(id)sender;
- (IBAction)autoStackClicked:(id)sender;
- (IBAction)superMoveClicked:(id)sender;
- (IBAction)cardSizeChanged:(id)sender;
- (IBAction)backgroundColourChosen:(id)sender;

- (NSSize)windowSizeForSliderValue:(double)sliderValue;
- (void)setCardSizeSliderValue:(double)sliderValue;
- (void)previewCardSizeSliderValue:(double)sliderValue;

@end

NS_ASSUME_NONNULL_END

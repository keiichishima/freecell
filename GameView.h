//
//  GameView.h
//  Freecell
//
//  Created by Alisdair McDiarmid on Thu Jul 03 2003.
//  Copyright (c) 2003 Alisdair McDiarmid. All rights reserved.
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

#import <AppKit/AppKit.h>
#import "Card.h"
#import "CardView.h"
#import "Game.h"
#import "GameController.h"
#import "Table.h"

NS_ASSUME_NONNULL_BEGIN

@interface GameView : NSView

@property(nonatomic, strong, nullable) Game *game;
@property(nonatomic, weak, nullable) GameController *controller;
@property(nonatomic, strong, readonly) Table *table;
@property(nonatomic, strong, nullable) CardView *cardView;
@property(nonatomic, strong, nullable) NSColor *backgroundColour;

@property(nonatomic, assign) unsigned short cardWidth;
@property(nonatomic, assign) unsigned short cardHeight;
@property(nonatomic, assign) unsigned short margin;
@property(nonatomic, assign) unsigned short edgeMargin;
@property(nonatomic, assign) unsigned short overlap;
@property(nonatomic, assign) unsigned short smallOverlap;

+ (NSSize)windowSizeForCardView:(CardView *)cardView;
+ (CGFloat)windowWidthWithoutCards;
+ (NSSize)windowSizePerCardScale;
- (void)setCardViewWithoutResizingWindow:(CardView *)cardView;

@end

NS_ASSUME_NONNULL_END

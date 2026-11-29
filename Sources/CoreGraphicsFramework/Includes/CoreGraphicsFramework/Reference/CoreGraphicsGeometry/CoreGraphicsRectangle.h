/*===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*
 *
 *  CoreGraphicsRectangle.h
 *  core-graphics-framework
 *
 *  Created by Fang Ling on 2026/11/28.
 *
 *  This source file is part of the CoreGraphicsFramework open source project
 *
 *  Copyright (c) 2026 Fang Ling <fangling@fangl.ing>
 *  Licensed under Apache License v2.0
 *
 *  See LICENSE for license information
 *
 *  SPDX-License-Identifier: Apache-2.0
 *
 *===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*/

#ifndef CORE_GRAPHICS_RECTANGLE_H
#define CORE_GRAPHICS_RECTANGLE_H

#include <CFramework/CFramework.h>

#if C_TARGET_OS_APPLE

#include <CoreGraphics/CoreGraphics.h>

#endif

C_ASSUME_NONNULL_BEGIN

#if C_TARGET_OS_APPLE

typedef CGRect CoreGraphicsRectangle;

#define CoreGraphicsRectangleZero CGRectZero

#define CoreGraphicsRectangleMake(x, y, width, height) CGRectMake(x, y, width, height)

#endif

C_ASSUME_NONNULL_END

#endif

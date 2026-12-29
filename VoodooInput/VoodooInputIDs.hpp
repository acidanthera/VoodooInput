//
//  VoodooInputIDs.hpp
//
//  Created by Avery Black on 6/15/24.
//  Copyright © 2024 Kishor Prins. All rights reserved.
//

#ifndef VOODOO_INPUT_IDS_HPP
#define VOODOO_INPUT_IDS_HPP

#include <IOKit/IOService.h>

// macOS 10.10-14
constexpr int kVoodooInputProductMacbook8_1 = 0x272;
// macOS 12+
constexpr int kVoodooInputProductMacbookAir10_1 = 0x281;
constexpr int kVoodooInputVendorApple = 0x5ac;

constexpr int kVoodooInputVersionMonterey = 21;

constexpr UInt32 kVoodooInputDefaultLocationId = 0x14400000;

int VoodooInputGetProductId();

// Identity of a simulated device: from VOODOO_INPUT_LOCATION_ID_KEY of its satellite when there is one
OSNumber* VoodooInputNewLocationId(const IOService* device);
OSString* VoodooInputNewSerialNumber(const IOService* device, const char* name);

#endif // VOODOO_INPUT_IDS_HPP

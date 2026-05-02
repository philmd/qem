/*
 * QOM type definitions for Microblaze machines
 *
 *  Copyright (c) Linaro
 *
 * SPDX-License-Identifier: GPL-2.0-or-later
 */

#ifndef HW_MICROBLAZE_MACHINES_QOM_H
#define HW_MICROBLAZE_MACHINES_QOM_H

#include "hw/core/boards.h"

#define TYPE_TARGET_MICROBLAZE_MACHINE \
        "target-info-microblaze-machine"

extern const InterfaceInfo microblaze_machine_interfaces[];

#define DEFINE_MACHINE_MICROBLAZE(namestr, machine_initfn) \
        DEFINE_MACHINE_WITH_INTERFACE_ARRAY(namestr, machine_initfn, \
                                            microblaze_machine_interfaces)

#endif

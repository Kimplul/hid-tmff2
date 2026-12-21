/* SPDX-License-Identifier: GPL-2.0-or-later */
#ifndef __HID_TMFF2_COMPAT_H
#define __HID_TMFF2_COMPAT_H

/* provide compatibility wrappers for older kernels. */

#include <linux/usb.h>

#if LINUX_VERSION_CODE < KERNEL_VERSION(5,16,0)
static inline bool hid_is_usb(struct hid_device *hdev)
{
	return hdev->ll_driver == &usb_hid_driver;
}
#endif


#endif /* __HID_TMFF2_COMPAT_H */

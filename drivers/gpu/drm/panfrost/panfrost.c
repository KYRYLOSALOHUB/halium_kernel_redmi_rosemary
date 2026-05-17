// SPDX-License-Identifier: GPL-2.0

#include <linux/module.h>
#include <linux/init.h>
#include <linux/printk.h>

static int __init panfrost_init(void)
{
	pr_info("drm_panfrost: stub driver loaded\n");
	return 0;
}

static void __exit panfrost_exit(void)
{
	pr_info("drm_panfrost: stub driver unloaded\n");
}

module_init(panfrost_init);
module_exit(panfrost_exit);

MODULE_LICENSE("GPL");
MODULE_AUTHOR("Halium kernel integration");
MODULE_DESCRIPTION("Panfrost DRM driver build support stub");

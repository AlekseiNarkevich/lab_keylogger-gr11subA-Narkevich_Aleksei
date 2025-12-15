#include <linux/module.h>
#include <linux/export-internal.h>
#include <linux/compiler.h>

MODULE_INFO(name, KBUILD_MODNAME);

__visible struct module __this_module
__section(".gnu.linkonce.this_module") = {
	.name = KBUILD_MODNAME,
	.init = init_module,
#ifdef CONFIG_MODULE_UNLOAD
	.exit = cleanup_module,
#endif
	.arch = MODULE_ARCH_INIT,
};



static const struct modversion_info ____versions[]
__used __section("__versions") = {
	{ 0xd272d446, "__stack_chk_fail" },
	{ 0xd710adbf, "__kmalloc_noprof" },
	{ 0xfbe7861b, "memcpy" },
	{ 0xa61fd7aa, "__check_object_size" },
	{ 0x092a35a2, "_copy_to_user" },
	{ 0x680628e7, "ktime_get_real_ts64" },
	{ 0x7fd36f2e, "time64_to_tm" },
	{ 0x40a621c5, "snprintf" },
	{ 0xbd03ed67, "random_kmalloc_seed" },
	{ 0xcbaa3a2c, "kmalloc_caches" },
	{ 0xfb794c10, "__kmalloc_cache_noprof" },
	{ 0x49733ad6, "queue_work_on" },
	{ 0x90a48d82, "__ubsan_handle_out_of_bounds" },
	{ 0xe4de56b4, "__ubsan_handle_load_invalid_value" },
	{ 0xe54e0a6b, "__fortify_panic" },
	{ 0x8880cbe8, "input_register_handle" },
	{ 0x8880cbe8, "input_open_device" },
	{ 0xde338d9a, "_raw_spin_lock" },
	{ 0xde338d9a, "_raw_spin_unlock" },
	{ 0xd94d5db9, "filp_open" },
	{ 0xdf4bee3d, "alloc_workqueue" },
	{ 0x1f8cc9e3, "filp_close" },
	{ 0x66f023d0, "input_register_handler" },
	{ 0xbeb1d261, "destroy_workqueue" },
	{ 0x008d4a19, "proc_create" },
	{ 0xd0cba107, "input_unregister_handler" },
	{ 0xf6cef4e0, "proc_remove" },
	{ 0x67628f51, "msleep" },
	{ 0xbeb1d261, "__flush_workqueue" },
	{ 0xd272d446, "__fentry__" },
	{ 0xe1e1f979, "_raw_spin_lock_irqsave" },
	{ 0x81a1a811, "_raw_spin_unlock_irqrestore" },
	{ 0xd272d446, "__x86_return_thunk" },
	{ 0xe8213e80, "_printk" },
	{ 0x17c1ce46, "input_close_device" },
	{ 0x17c1ce46, "input_unregister_handle" },
	{ 0xcb8b6ec6, "kfree" },
	{ 0xbe001524, "kernel_write" },
	{ 0xd268ca91, "module_layout" },
};

static const u32 ____version_ext_crcs[]
__used __section("__version_ext_crcs") = {
	0xd272d446,
	0xd710adbf,
	0xfbe7861b,
	0xa61fd7aa,
	0x092a35a2,
	0x680628e7,
	0x7fd36f2e,
	0x40a621c5,
	0xbd03ed67,
	0xcbaa3a2c,
	0xfb794c10,
	0x49733ad6,
	0x90a48d82,
	0xe4de56b4,
	0xe54e0a6b,
	0x8880cbe8,
	0x8880cbe8,
	0xde338d9a,
	0xde338d9a,
	0xd94d5db9,
	0xdf4bee3d,
	0x1f8cc9e3,
	0x66f023d0,
	0xbeb1d261,
	0x008d4a19,
	0xd0cba107,
	0xf6cef4e0,
	0x67628f51,
	0xbeb1d261,
	0xd272d446,
	0xe1e1f979,
	0x81a1a811,
	0xd272d446,
	0xe8213e80,
	0x17c1ce46,
	0x17c1ce46,
	0xcb8b6ec6,
	0xbe001524,
	0xd268ca91,
};
static const char ____version_ext_names[]
__used __section("__version_ext_names") =
	"__stack_chk_fail\0"
	"__kmalloc_noprof\0"
	"memcpy\0"
	"__check_object_size\0"
	"_copy_to_user\0"
	"ktime_get_real_ts64\0"
	"time64_to_tm\0"
	"snprintf\0"
	"random_kmalloc_seed\0"
	"kmalloc_caches\0"
	"__kmalloc_cache_noprof\0"
	"queue_work_on\0"
	"__ubsan_handle_out_of_bounds\0"
	"__ubsan_handle_load_invalid_value\0"
	"__fortify_panic\0"
	"input_register_handle\0"
	"input_open_device\0"
	"_raw_spin_lock\0"
	"_raw_spin_unlock\0"
	"filp_open\0"
	"alloc_workqueue\0"
	"filp_close\0"
	"input_register_handler\0"
	"destroy_workqueue\0"
	"proc_create\0"
	"input_unregister_handler\0"
	"proc_remove\0"
	"msleep\0"
	"__flush_workqueue\0"
	"__fentry__\0"
	"_raw_spin_lock_irqsave\0"
	"_raw_spin_unlock_irqrestore\0"
	"__x86_return_thunk\0"
	"_printk\0"
	"input_close_device\0"
	"input_unregister_handle\0"
	"kfree\0"
	"kernel_write\0"
	"module_layout\0"
;

MODULE_INFO(depends, "");

MODULE_ALIAS("input:b*v*p*e*-e*1,*k*r*a*m*l*s*f*w*");

MODULE_INFO(srcversion, "8EF2F7D8071B28FA0A36FAA");

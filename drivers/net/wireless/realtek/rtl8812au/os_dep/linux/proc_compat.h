#include <linux/version.h>
#include <linux/proc_fs.h>

/* Compatibility wrapper for procfs API differences */
#if (LINUX_VERSION_CODE >= KERNEL_VERSION(5,6,0)) || defined(HAVE_PROC_OPS)
    #define RTW_PROC_OPS struct proc_ops
    #define RTW_PROC_CREATE(name, mode, parent, ops, data) \
        proc_create_data(name, mode, parent, (const struct proc_ops *)(ops), data)
#else
    #define RTW_PROC_OPS struct file_operations
    #define RTW_PROC_CREATE(name, mode, parent, ops, data) \
        proc_create_data(name, mode, parent, (const struct file_operations *)(ops), data)
#endif

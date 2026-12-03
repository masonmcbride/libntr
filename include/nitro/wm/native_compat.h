#ifndef NITRO_WM_NATIVE_COMPAT_H_
#define NITRO_WM_NATIVE_COMPAT_H_
#include <nitro/types.h>
/* Native envelope for the reconstructed SDK's ARM9 initialization request.
 * The platform PXI owner converts this to the original ARM7 wire layout. */
typedef struct {
    u16 apiid, reserved;
    void *work, *status, *fifo;
    u32 flags;
} WMPortInitRequest;
#endif

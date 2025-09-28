#include "basecmd.h"        // oid_alloc
#include "board/gpio.h"     // struct gpio_in
#include "board/irq.h"      // irq_disable
#include "board/misc.h"     // timer_from_us
#include "board/internal.h" // gpio_peripheral
#include "command.h"        // DECL_COMMAND
#include "sched.h"          // struct timer

DECL_COMMAND(command_config_ioRemap, "config_ioRemap oid=%c src_pin=%c src_pullup=%c remap_pin=%c remap_def=%c");
DECL_COMMAND(command_operation_ioRemap, "operation_ioRemap oid=%c operation=%c filterNum=%c periodTicks=%u");
DECL_SHUTDOWN(ioRemap_shutdown);

void
send_info_remap_io(void)
{
    sendf("query_ioRemap oid=%c sta=%c", 0, 0);
}

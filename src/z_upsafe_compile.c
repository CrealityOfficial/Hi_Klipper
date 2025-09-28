#include "autoconf.h" // CONFIG_CLOCK_FREQ
#include "basecmd.h" // oid_alloc
#include "board/gpio.h" // struct gpio
#include "board/irq.h" // irq_disable
#include "board/misc.h" // timer_read_time
#include "command.h" // shutdown
#include "sched.h" // sched_timer_dispatch

DECL_COMMAND(command_z_align_up_config,"config_z_align_up oid=%c");
DECL_COMMAND(command_z_align_up_add,"config_z_align_up_add oid=%c z_indx=%c zs_pin=%c zd_pin=%c zd_up=%c zes_pin=%c zes_untrig=%c");
DECL_COMMAND(command_query_z_align_up, "query_z_align_up oid=%c enable=%c quickSpeed=%u slowSpeed=%u risingDist=%u filterCnt=%c");
DECL_TASK(z_align_up_task);
DECL_SHUTDOWN(z_align_up_shutdown);

void
sendf_info_z_upsafe(void)
{
    sendf("z_align_status oid=%c flag=%i deltaError1=%i",0, 0 , 0);
}
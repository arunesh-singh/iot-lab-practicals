/* Lab record P5: collect-view shell. In Cooja: right-click mote -> Mote tools -> Serial port,
   then type: help, ps, time, blink 3, echo hello, powertrace, collect, netcmd */
#include "contiki.h"
#include "shell.h"
#include "serial-shell.h"
#include "collect-view.h"
#define WITH_COFFEE 0

PROCESS(collect_view_shell_process, "Contiki Collect View Shell");
AUTOSTART_PROCESSES(&collect_view_shell_process);

PROCESS_THREAD(collect_view_shell_process, ev, data)
{
  PROCESS_BEGIN();
  serial_shell_init();
  shell_blink_init();
#if WITH_COFFEE
  shell_file_init();
  shell_coffee_init();
#endif
  shell_reboot_init();
  shell_rime_init();
  shell_rime_netcmd_init();
  shell_powertrace_init();
  shell_text_init();
  shell_time_init();
#if CONTIKI_TARGET_SKY
  shell_sky_init();
#endif
  shell_collect_view_init();
  PROCESS_END();
}

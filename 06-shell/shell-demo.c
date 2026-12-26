/* Shell practical (no Rime): the Contiki-NG shell module starts the serial shell itself.
   In Cooja: right-click mote -> Mote tools -> Serial port, then type:
   help, mac-addr, log <module> <level>, reboot
   Built with NullNet so it fits in Sky ROM. IPv6 commands (ip-addr, ip-nbr, routes, ping,
   rpl-status, rpl-nbr, rpl-global-repair) appear only with IPv6: remove MAKE_NET from the
   Makefile and use a Z1 mote (TARGET=z1), as IPv6 + shell overflows Sky ROM. */
#include "contiki.h"
#include "sys/node-id.h"
#include <stdio.h>

PROCESS(shell_demo_process, "Shell demo");
AUTOSTART_PROCESSES(&shell_demo_process);

PROCESS_THREAD(shell_demo_process, ev, data)
{
  PROCESS_BEGIN();
  printf("Node %u: shell ready, type 'help' in the Serial port window\n", node_id);
  PROCESS_END();
}

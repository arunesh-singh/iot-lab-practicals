/* Q2: How to access node id in Contiki */
#include "contiki.h"
#include "sys/node-id.h"
#include "net/rime.h"
#include <stdio.h>

PROCESS(node_id_process, "Node id");
AUTOSTART_PROCESSES(&node_id_process);

PROCESS_THREAD(node_id_process, ev, data)
{
  PROCESS_BEGIN();
  printf("My node id is %u\n", node_id);
  printf("Rime address %d.%d\n",
         rimeaddr_node_addr.u8[0], rimeaddr_node_addr.u8[1]);
  PROCESS_END();
}

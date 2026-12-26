/* Q2: How to access node id in Contiki (no Rime) */
#include "contiki.h"
#include "sys/node-id.h"
#include "net/linkaddr.h"
#include <stdio.h>

PROCESS(node_id_process, "Node id");
AUTOSTART_PROCESSES(&node_id_process);

PROCESS_THREAD(node_id_process, ev, data)
{
  int i;
  PROCESS_BEGIN();
  printf("My node id is %u\n", node_id);
  printf("Link address ");
  for(i = 0; i < LINKADDR_SIZE; i++) {
    printf("%02x%s", linkaddr_node_addr.u8[i], i < LINKADDR_SIZE - 1 ? ":" : "\n");
  }
  PROCESS_END();
}

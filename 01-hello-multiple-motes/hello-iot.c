/* Q3: Create multiple sky motes and log their messages to the console */
#include "contiki.h"
#include "sys/node-id.h"
#include <stdio.h>

PROCESS(hello_iot, "Hello IoT");
AUTOSTART_PROCESSES(&hello_iot);

PROCESS_THREAD(hello_iot, ev, data)
{
  static struct etimer et;
  PROCESS_BEGIN();
  printf("Hello, IOT\n");
  /* periodic version: remove the loop if only one message is needed */
  etimer_set(&et, CLOCK_SECOND * 2);
  while(1) {
    PROCESS_WAIT_EVENT_UNTIL(etimer_expired(&et));
    printf("Hello from node %u\n", node_id);
    etimer_reset(&et);
  }
  PROCESS_END();
}

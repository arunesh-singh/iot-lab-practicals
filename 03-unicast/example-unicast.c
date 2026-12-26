/* Q4(a): Unicast between 7 IoT devices using NullNet (no Rime).
   Every mote sends "Hello" to node 1 once per second. */
#include "contiki.h"
#include "net/netstack.h"
#include "net/nullnet/nullnet.h"
#include <string.h>
#include <stdio.h>

static linkaddr_t dest_addr = {{ 0x01, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 }};
static char msg[] = "Hello";

PROCESS(example_unicast_process, "Example unicast");
AUTOSTART_PROCESSES(&example_unicast_process);

static void input_callback(const void *data, uint16_t len,
                           const linkaddr_t *src, const linkaddr_t *dest)
{
  printf("unicast message received from %d.%d: '%.*s'\n",
         src->u8[0], src->u8[1], (int)len, (const char *)data);
}

PROCESS_THREAD(example_unicast_process, ev, data)
{
  static struct etimer et;
  PROCESS_BEGIN();
  nullnet_set_input_callback(input_callback);
  etimer_set(&et, CLOCK_SECOND);
  while(1) {
    PROCESS_WAIT_EVENT_UNTIL(etimer_expired(&et));
    if(!linkaddr_cmp(&dest_addr, &linkaddr_node_addr)) {
      nullnet_buf = (uint8_t *)msg;
      nullnet_len = strlen(msg);
      NETSTACK_NETWORK.output(&dest_addr);     /* &addr = unicast */
      printf("unicast message sent to %d.%d\n", dest_addr.u8[0], dest_addr.u8[1]);
    }
    etimer_reset(&et);
  }
  PROCESS_END();
}

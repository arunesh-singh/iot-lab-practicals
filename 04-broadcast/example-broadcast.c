/* Q4(b) / Q15: Broadcast between 7 (or 3) IoT devices using NullNet (no Rime) */
#include "contiki.h"
#include "net/netstack.h"
#include "net/nullnet/nullnet.h"
#include "lib/random.h"
#include <string.h>
#include <stdio.h>

static char msg[] = "Hello";

PROCESS(example_broadcast_process, "Broadcast example");
AUTOSTART_PROCESSES(&example_broadcast_process);

static void input_callback(const void *data, uint16_t len,
                           const linkaddr_t *src, const linkaddr_t *dest)
{
  printf("broadcast message received from %d.%d: '%.*s'\n",
         src->u8[0], src->u8[1], (int)len, (const char *)data);
}

PROCESS_THREAD(example_broadcast_process, ev, data)
{
  static struct etimer et;
  PROCESS_BEGIN();
  nullnet_set_input_callback(input_callback);
  while(1) {
    /* random 4-8 s delay so motes don't collide */
    etimer_set(&et, CLOCK_SECOND * 4 + random_rand() % (CLOCK_SECOND * 4));
    PROCESS_WAIT_EVENT_UNTIL(etimer_expired(&et));
    nullnet_buf = (uint8_t *)msg;
    nullnet_len = strlen(msg);
    NETSTACK_NETWORK.output(NULL);               /* NULL = broadcast */
    printf("broadcast message sent\n");
  }
  PROCESS_END();
}

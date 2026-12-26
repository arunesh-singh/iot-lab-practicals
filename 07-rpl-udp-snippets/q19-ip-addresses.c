/* Q19: print global and link-local IPv6 addresses */
#include "net/uip-ds6.h"
#define DEBUG DEBUG_PRINT
#include "net/uip-debug.h"   /* PRINTF, PRINT6ADDR */

static void print_local_addresses(void)
{
  int i;
  uint8_t state;
  for(i = 0; i < UIP_DS6_ADDR_NB; i++) {
    state = uip_ds6_if.addr_list[i].state;
    if(uip_ds6_if.addr_list[i].isused &&
       (state == ADDR_TENTATIVE || state == ADDR_PREFERRED)) {
      if(uip_is_addr_link_local(&uip_ds6_if.addr_list[i].ipaddr)) {
        PRINTF("Local  (link-local) IP: ");
      } else {
        PRINTF("Global IP: ");
      }
      PRINT6ADDR(&uip_ds6_if.addr_list[i].ipaddr);
      PRINTF("\n");
    }
  }
}
/* shortcuts: uip_ds6_get_link_local(-1)  and  uip_ds6_get_global(ADDR_PREFERRED) */

/* Q12: print preferred parent (udp-client.c, inside the periodic timer event) */
#include "net/rpl/rpl.h"

rpl_dag_t *dag = rpl_get_any_dag();
if(dag != NULL && dag->preferred_parent != NULL) {
  PRINTF("Preferred parent: ");
  PRINT6ADDR(rpl_get_parent_ipaddr(dag->preferred_parent));
  PRINTF("  my rank %u\n", dag->rank);
}
/* simpler: the default route is the preferred parent */
PRINT6ADDR(uip_ds6_defrt_choose());
PRINTF("\n");

/* change parent selection: in project-conf.h
   #define RPL_CONF_OF rpl_of0      (hop count; default rpl_mrhof = ETX) */

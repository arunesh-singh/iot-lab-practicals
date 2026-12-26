/* Q11: add a variable to each RPL neighbor/parent (Contiki 2.7, check names in rpl.h) */

/* core/net/rpl/rpl.h */
struct rpl_parent {
  /* ...existing fields... */
  uint16_t dio_count;            /* NEW */
};

/* core/net/rpl/rpl-dag.c : rpl_add_parent(), after the parent is allocated */
p->dio_count = 0;

/* core/net/rpl/rpl-dag.c : rpl_process_dio(), after p = rpl_find_parent(dag, from) */
if(p != NULL) {
  p->dio_count++;
  PRINTF("Neighbor ");
  PRINT6ADDR(from);
  PRINTF(" dio_count=%u\n", p->dio_count);
}

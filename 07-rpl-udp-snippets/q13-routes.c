/* Q13: print routing table on the RPL root (udp-server.c, e.g. on a periodic etimer) */
uip_ds6_route_t *r;
PRINTF("Routes (%d):\n", uip_ds6_route_num_routes());
for(r = uip_ds6_route_head(); r != NULL; r = uip_ds6_route_next(r)) {
  PRINT6ADDR(&r->ipaddr);
  PRINTF("/%u via ", r->length);
  PRINT6ADDR(uip_ds6_route_nexthop(r));
  PRINTF("\n");
}

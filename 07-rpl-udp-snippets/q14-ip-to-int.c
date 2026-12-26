/* Q14: convert an IPv6 address to integers (inside tcpip_handler of udp-server.c) */
uip_ipaddr_t *ip = &UIP_IP_BUF->srcipaddr;

uint8_t  id   = ip->u8[15];                              /* last byte = node id */
uint16_t last = (ip->u8[14] << 8) | ip->u8[15];          /* or uip_ntohs(ip->u16[7]) */
uint32_t v    = ((uint32_t)ip->u8[12] << 24) | ((uint32_t)ip->u8[13] << 16) |
                ((uint32_t)ip->u8[14] << 8)  |  ip->u8[15];
printf("node id %u, last16 %u, last32 %lu\n", id, last, (unsigned long)v);

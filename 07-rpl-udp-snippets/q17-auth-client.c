/* Q17: pre-shared key authentication - client side (udp-client.c, send_packet()) */
#include <string.h>
#define AUTH_KEY "IOT@BHU"

sprintf(buf, "%s|Hello %d from the client", AUTH_KEY, ++seq_id);
uip_udp_packet_sendto(client_conn, buf, strlen(buf),
                      &server_ipaddr, UIP_HTONS(UDP_SERVER_PORT));
/* demo rejection: make a 2nd client mote type compiled with a wrong AUTH_KEY */

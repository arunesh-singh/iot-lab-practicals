/* Q17: pre-shared key authentication - server side (udp-server.c, tcpip_handler()) */
#include <string.h>
#define AUTH_KEY "IOT@BHU"

static void tcpip_handler(void)
{
  char *appdata;
  if(uip_newdata()) {
    appdata = (char *)uip_appdata;
    appdata[uip_datalen()] = 0;
    if(strncmp(appdata, AUTH_KEY "|", strlen(AUTH_KEY) + 1) == 0) {
      PRINTF("AUTH OK  : '%s' from %d\n", appdata + strlen(AUTH_KEY) + 1,
             UIP_IP_BUF->srcipaddr.u8[15]);
    } else {
      PRINTF("AUTH FAIL: rejected packet from %d\n", UIP_IP_BUF->srcipaddr.u8[15]);
    }
  }
}

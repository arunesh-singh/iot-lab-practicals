/* Q8: forwarded / received packet counts */

/* 1) project-conf.h (create it and add to Makefile:
      CFLAGS += -DPROJECT_CONF_H=\"project-conf.h\" ) */
#define UIP_CONF_STATISTICS 1

/* 2) udp-client.c, inside the periodic timer event */
printf("IP recv=%u sent=%u forwarded=%u drop=%u\n",
       uip_stat.ip.recv, uip_stat.ip.sent,
       uip_stat.ip.forwarded, uip_stat.ip.drop);
/* leaf nodes: forwarded=0; relay nodes: forwarded grows */

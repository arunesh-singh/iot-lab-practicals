/* Q7: RPL message length. In core/net/rpl/rpl-icmp6.c, dio_output():
   add just before  uip_icmp6_send(..., ICMP6_RPL, RPL_CODE_DIO, pos);  */
printf("RPL DIO message length = %d bytes\n", pos);

/* GUI method: Tools -> Radio messages -> Analyzer -> 6LoWPAN Analyzer with PCAP,
   click a DIO/DIS/DAO packet and read each header.
   ICMPv6 header 4 B | DIS base 2 B | DIO base 24 B | DAO base 4 B (+16 with D flag)
   IPv6 header 40 B uncompressed (6LoWPAN IPHC compresses it) */

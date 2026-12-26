# RPL / UDP snippets (paste into `~/contiki/examples/ipv6/rpl-udp/`)

Base simulation for all of these: 1 Sky mote with `udp-server.c` (ID 1, the RPL root) plus N Sky motes with `udp-client.c`.

| File | Question | Paste into |
|---|---|---|
| q19-ip-addresses.c | Q19 global + local IP | udp-client.c (call after PROCESS_BEGIN) |
| q14-ip-to-int.c | Q14 IP address to integer | udp-server.c `tcpip_handler()` |
| q12-preferred-parent.c | Q12 preferred parent | udp-client.c periodic timer |
| q13-routes.c | Q13 route info | udp-server.c periodic timer |
| q10-global-repair.c | Q10 global repair | already in udp-server.c: right-click mote 1 -> Click button |
| q8-forward-recv-count.c | Q8 forwarded / received counts | project-conf.h + udp-client.c timer |
| q7-rpl-header-length.c | Q7 RPL header length | core/net/rpl/rpl-icmp6.c `dio_output()` |
| q11-rpl-neighbor-variable.c | Q11 variable in neighbor/parent | core/net/rpl/rpl.h + rpl-dag.c |
| q17-auth-client.c / q17-auth-server.c | Q17 security/authentication | udp-client.c / udp-server.c |

Q1/Q16 (server + clients), Q5 (RPL), Q6 (CoAP, `examples/er-rest-example`) and Q9 (local repair: drag a parent mote out of range) are covered step by step in the PDF.
Names are for Contiki 2.7. If something fails to compile, open the header and check the field/function name.

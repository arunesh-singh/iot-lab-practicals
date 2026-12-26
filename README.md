# CS-353 IoT Lab Practicals (Contiki + Cooja)

**Full guide (steps + code + viva): [IoT_Practical_Guide.pdf](IoT_Practical_Guide.pdf)**

## Run any program
```bash
cp -r 01-hello-multiple-motes ~/contiki/examples/      # each folder has its .c + Makefile
cd ~/contiki/tools/cooja && ant run                    # Instant Contiki login: user / user
```
Cooja: File -> New simulation -> Create -> Motes -> Add motes -> Create new mote type -> **Sky mote** ->
Browse `.c` -> Compile -> Create -> number of motes -> Add motes -> **Start** -> read **Mote output**.

## Code index
| Folder | Question |
|---|---|
| 01-hello-multiple-motes | Q3 multiple sky motes logging to console |
| 02-node-id | Q2 access node id |
| 03-unicast | Q4 unicast between 7 devices |
| 04-broadcast | Q4 / Q15 broadcast between 7 (or 3) devices |
| 05-multithreading | Multi-threading on Sky mote |
| 06-shell | Serial shell in Cooja (Contiki-NG shell module) |
| 07-rpl-udp-snippets | Q7, Q8, Q10-Q14, Q17, Q19 (paste into `examples/ipv6/rpl-udp`) |
| 08-cooja-radio-logger-column | Q20 extra column in Radio messages |

Q1 / Q16 UDP server-client: `~/contiki/examples/ipv6/rpl-udp` (1 `udp-server.c` + N `udp-client.c` motes).
Q5 RPL: same setup + Tools -> Radio messages -> Analyzer -> 6LoWPAN Analyzer (DIS/DIO/DAO).
Q6 CoAP: `~/contiki/examples/er-rest-example` (add client first = ID 1, server second = ID 2).
Q18 simulation time: Simulation control -> Speed limit / Step; Script editor `TIMEOUT(60000);`.

No Rime: unicast/broadcast use NullNet (`net/nullnet/nullnet.h`, `NETSTACK_NETWORK.output(&addr)` / `output(NULL)`) with `linkaddr_t`; their Makefiles set `MAKE_NET = MAKE_NET_NULLNET`.
Folders 01-04 and 06 compile for `TARGET=sky` against Contiki-NG.

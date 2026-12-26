/* Q10: global repair. Already present in udp-server.c:
   in Cooja right-click server mote (ID 1) -> "Click button on Sky 1" */
if(ev == sensors_event && data == &button_sensor) {
  PRINTF("Initiaing global repair\n");
  rpl_repair_root(RPL_DEFAULT_INSTANCE);   /* root increments DODAG version -> whole DODAG rebuilds */
}

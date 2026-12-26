// Q20: add a "Length" column to Cooja's Radio messages window.
// File: tools/cooja/java/se/sics/cooja/plugins/RadioLogger.java   (Contiki 2.7)
// Rebuild: cd ~/contiki/tools/cooja && ant run

private final static int COLUMN_NO = 0;
private final static int COLUMN_TIME = 1;
private final static int COLUMN_FROM = 2;
private final static int COLUMN_TO = 3;
private final static int COLUMN_LEN = 4;          // NEW
private final static int COLUMN_DATA = 5;         // was 4

private final static String[] COLUMN_NAMES = {
  "No.        ", "Time ms", "From", "To", "Length", "Data"   // "Length" added
};

// inside the table model's getValueAt(...), before the COLUMN_DATA branch:
} else if (col == COLUMN_LEN) {
  return conn.packet == null ? "-" : String.valueOf(conn.packet.getPacketData().length);
}

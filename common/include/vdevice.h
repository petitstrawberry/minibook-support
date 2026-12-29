// Emit the event
void emit(int fd, int type, int code, int value);

// Clone the enabled event types and codes of the device
void clone_enabled_event_types_and_codes(int fd, int fd_clone);

// Clone the input properties (INPUT_PROP_*) of the device
void clone_input_properties(int fd, int fd_clone);

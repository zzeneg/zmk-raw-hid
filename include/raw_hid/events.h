#pragma once

#include <zmk/endpoints_types.h>
#include <zmk/event_manager.h>

struct raw_hid_received_event {
    uint8_t *data;
    uint8_t length;
    struct zmk_endpoint_instance source;
};

ZMK_EVENT_DECLARE(raw_hid_received_event);

struct raw_hid_sent_event {
    uint8_t *data;
    uint8_t length;
    /* NULL: the endpoint that ZMK currently sends key reports to */
    const struct zmk_endpoint_instance *destination;
};

ZMK_EVENT_DECLARE(raw_hid_sent_event);

#pragma once

#include <raw_hid/events.h>

#include <zmk/endpoints.h>

static inline struct zmk_endpoint_instance
raw_hid_destination(const struct raw_hid_sent_event *event) {
    if (event->destination) {
        return *event->destination;
    }

#ifdef RAW_HID_ZMK_ENDPOINT_GET_SELECTED
    return zmk_endpoint_get_selected();
#else
    return zmk_endpoints_selected();
#endif
}

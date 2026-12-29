if (CONFIG_RAW_HID)
  zephyr_library()

  zephyr_library_sources(src/events.c)
  zephyr_library_sources(src/usb_hid.c)

  if (CONFIG_ZMK_BLE)
    zephyr_library_sources(src/hog.c)
  endif()

  # ZMK renamed zmk_endpoints_selected() after v0.3
  file(READ ${APPLICATION_SOURCE_DIR}/include/zmk/endpoints.h zmk_endpoints_h)
  if (zmk_endpoints_h MATCHES "zmk_endpoint_get_selected")
    zephyr_library_compile_definitions(RAW_HID_ZMK_ENDPOINT_GET_SELECTED)
  endif()

  zephyr_include_directories(include)
  zephyr_include_directories(${APPLICATION_SOURCE_DIR}/include)
endif()

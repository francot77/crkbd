

#pragma once
#define SPLIT_USB_DETECT
#define SPLIT_USB_TIMEOUT 2000
#define SPLIT_USB_TIMEOUT_POLL 10
#define SPLIT_WATCHDOG_ENABLE
#define SPLIT_WATCHDOG_TIMEOUT 3000
#define TAPPING_TERM 175
#define TAPPING_TERM_PER_KEY

//#define USE_MATRIX_I2C

//#define QUICK_TAP_TERM 0
//#define TAPPING_TERM 100

#ifdef RGB_MATRIX_ENABLE
    /* timeout in milliseconds: turn off after 20 seconds of inactivity */
    #define RGB_MATRIX_TIMEOUT 60000
#endif
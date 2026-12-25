include_directories(${CMAKE_CURRENT_SOURCE_DIR}/..)

# The Sonic Logging component comes from trash_common_unix.
set(testtrashdirnotify_SRCS
    testtrashdirnotify.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/../trashdirnotify.cpp
)

include(ECMAddTests)

ecm_add_test(${testtrashdirnotify_SRCS}
    TEST_NAME testtrashdirnotify
    LINK_LIBRARIES
        trash_common_unix
        KF6::ConfigCore
        KF6::DBusAddons
        KF6::I18n
        KF6::KIOCore
        KF6::Solid
        Qt6::DBus
        Qt6::Test
        ${DBUS_LIB}
)

set_tests_properties(kioworkers-testtrashdirnotify PROPERTIES RUN_SERIAL TRUE)

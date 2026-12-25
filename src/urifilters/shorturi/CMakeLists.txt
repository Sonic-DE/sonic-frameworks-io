kcoreaddons_add_plugin(kshorturifilter SOURCES kshorturifilter.cpp INSTALL_NAMESPACE "kf6/urifilters")

target_link_libraries(kshorturifilter KF6::I18n KF6::KIOGui ${DBUS_LIB} Sonic::Logging)


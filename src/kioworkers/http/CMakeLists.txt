kcoreaddons_add_plugin(kio_http
    INSTALL_NAMESPACE kf6/kio
)

target_sources(kio_http PRIVATE
    http.cpp
)

target_link_libraries(kio_http KF6::KIOCore KF6::I18n KF6::ConfigCore Qt6::Network Qt6::Xml Sonic::Logging)

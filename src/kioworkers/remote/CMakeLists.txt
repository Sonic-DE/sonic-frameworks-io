if (HAVE_QTDBUS)
    add_subdirectory( kdedmodule )
endif()

kcoreaddons_add_plugin(kio_remote
    INSTALL_NAMESPACE kf6/kio
)

target_sources(kio_remote PRIVATE
    kio_remote.cpp
    remoteimpl.cpp
)

target_link_libraries(kio_remote KF6::KIOCore KF6::I18n KF6::ConfigCore Qt6::Network Sonic::Logging)

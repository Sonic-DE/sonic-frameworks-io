kcoreaddons_add_plugin(localdomainurifilter SOURCES localdomainurifilter.cpp INSTALL_NAMESPACE "kf6/urifilters")

target_link_libraries(localdomainurifilter KF6::KIOGui Sonic::Logging)


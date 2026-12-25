# find_package(Strigi)
# set_package_properties(Strigi PROPERTIES DESCRIPTION "Desktop indexing and search support"
#                        URL "http://strigi.sourceforge.net"
#                        TYPE ${STRIGI_TYPE}
#                       )
# if (WIN32)
#     set (STRIGI_TYPE "OPTIONAL")
# else ()
#     set (STRIGI_TYPE "REQUIRED")
# endif ()

if(BUILD_TESTING)
  add_subdirectory(tests)
endif()

########### next target ###############
# The trash worker's Sonic Logging component. In the static library it is the default for the
# binaries that link it; one that declares its own component never pulls it in.
set(kio_trash_PART_DEBUG_SRCS ${CMAKE_CURRENT_SOURCE_DIR}/sonic_logging_component.cpp)
kcoreaddons_add_plugin(kio_trash INSTALL_NAMESPACE "kf6/kio")

if(WIN32)
    target_sources(kio_trash PRIVATE
        kio_trash_win.cpp
        ${kio_trash_PART_DEBUG_SRCS}
    )
else()
    # Files that the worker shares with the KDED module and the tests. Unix specific.
    add_library(trash_common_unix STATIC)
    set_target_properties(trash_common_unix PROPERTIES POSITION_INDEPENDENT_CODE ON)
    target_sources(trash_common_unix PRIVATE
        trashimpl.cpp
        discspaceutil.cpp
        trashsizecache.cpp
        ${kio_trash_PART_DEBUG_SRCS}
    )
    target_include_directories(trash_common_unix PUBLIC ${CMAKE_CURRENT_SOURCE_DIR} ${CMAKE_CURRENT_BINARY_DIR})
    target_link_libraries(trash_common_unix PUBLIC
        KF6::KIOCore
        KF6::I18n
        KF6::ConfigCore
        Qt6::Network
        Sonic::Logging
        ${DBUS_LIB}
    )
    if(APPLE)
        target_link_libraries(trash_common_unix PUBLIC "-framework DiskArbitration -framework CoreFoundation")
    endif()
    target_link_libraries(kio_trash trash_common_unix)

    target_sources(kio_trash PRIVATE
        kio_trash.cpp
    )
endif()

target_link_libraries(kio_trash
  KF6::ConfigCore
  KF6::KIOCore
  ${DBUS_LIB}
  Qt6::Network
  KF6::I18n
  KF6::ConfigCore
  Sonic::Logging
)
if(APPLE)
    target_link_libraries(kio_trash "-framework DiskArbitration -framework CoreFoundation")
endif(APPLE)

if(HAVE_QTDBUS AND NOT WIN32)
    add_subdirectory(kdedmodule)
endif()

add_executable(ktrash6)
ecm_mark_nongui_executable(ktrash6)

target_sources(ktrash6 PRIVATE
    ktrash.cpp
)

target_compile_definitions(ktrash6 PRIVATE -DPROJECT_VERSION="${PROJECT_VERSION}")

target_link_libraries(ktrash6
  KF6::KIOCore
  KF6::I18n
  KF6::ConfigCore
  Sonic::Logging
)

install(TARGETS ktrash6 ${KF_INSTALL_TARGETS_DEFAULT_ARGS})


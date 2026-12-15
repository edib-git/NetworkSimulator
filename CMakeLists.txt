cmake_minimum_required(VERSION 3.20)

project(NetworkSimulator)

set(CMAKE_CXX_STANDARD 20)

add_executable(NetworkSimulator main.cpp
        header/devices/Computer.h
        header/devices/Hub.h
        header/devices/Router.h
        header/devices/Switch.h

        header/tcp-ip-stack/layer-2/EthernetFrame.h
        header/tcp-ip-stack/layer-2/MACAddress.h

        header/tcp-ip-stack/layer-3/ICMP.h
        header/tcp-ip-stack/layer-3/InternetProtocol.h

        header/tcp-ip-stack/layer-4/TCP.h
        header/tcp-ip-stack/layer-4/UDP.h

        header/tcp-ip-stack/layer-5/HTTP.h)
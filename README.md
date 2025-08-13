# ARP Table Display Tool

A simple C program that retrieves and displays the ARP table entries from a Linux system.

## Features
- Fetches ARP table using system commands
- Displays IP address, interface, MAC address, and state
- Beginner-friendly C code for networking learners

## How to Run
```bash
gcc arp_display.c -o arp_display
./arp_display

## Example Output
=== ARP Table Display Tool ===
172.28.224.1 dev eth0 lladdr 00:15:5d:f8:3a:0f STALE

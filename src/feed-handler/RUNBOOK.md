# How to use

## Build the feed handler 

From inside the feed-handler directory:


`cmake -S . -B build`

`cmake --build build`

## Run it

`./build/feed-handler`

To generate multicast UDP traffic, use the python script:

`python3 claude/itch-send.py --host 239.1.1.1 --port 12345 --rate 200 --duration 300   # terminal 2`


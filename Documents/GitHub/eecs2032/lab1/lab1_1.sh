#!/bin/bash

hour=$(date +%H)
minute=$(date +%M)
second=$(date +%S)
year=$(date +%Y)
greeting=""

time="$hour:$minute:$second"

day=$(date +%A)

if [ "$hour" -ge 5 ] && [ "$hour" -lt 12 ]; then
	greeting="Good Morning"
elif [ "$hour" -ge 12 ] && [ "$hour" -lt 18 ]; then
	greeting="Good Afternoon"
elif [ "$hour" -ge 18 ] && [ "$hour" -lt 22 ]; then
	greeting="Good Evening"
else
	greeting="Good Night"	
fi 

out_message="$greeting, Mr Ninan!  Today is $day and the time is $hour:$minute "

timestamp=$(date "+%Y-%m-%d %H:%M:%S")
echo "$timestamp - $out_message" >> .greeting_log

echo "$out_message"

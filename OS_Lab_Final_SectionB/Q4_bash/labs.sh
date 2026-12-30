#!/bin/bash

read -p "Enter number of sessions (1-5): " n

for (( i=1; i<=n; i++ ))
do
    mkdir "lab$i"
    echo "Created folder: lab$i"
done

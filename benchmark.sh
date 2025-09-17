#!/bin/bash

LIMIT=1234567890
INC=3

BUILD_DIR="build"

echo "Benchmarking CRTP and Virtual executables with $LIMIT iterations and increment $INC"
echo

# Show OS and CPU information
echo "System Information:"
uname -a
echo
echo "CPU Information:"
lscpu | grep -E 'Model name|Architecture|CPU\(s\)|Thread|Core|Socket'
echo

# Print Markdown table header
echo "| Compiler Option | Virtual (sec) | CRTP (sec) | Virtual Size (B) | CRTP Size (B) |"
echo "|-----------------|---------------|------------|------------------|---------------|"

for opt in O0 O1 O2 O3; do
    virtual_exe="${BUILD_DIR}/virtual_${opt}"
    crtp_exe="${BUILD_DIR}/crtp_${opt}"

    if [ -x "$virtual_exe" ]; then
        virtual_elapsed=$(/usr/bin/time -f "%e" $virtual_exe $LIMIT $INC 2>&1 >/dev/null)
        virtual_size=$(stat -c %s "$virtual_exe")
    else
        virtual_elapsed="N/A"
        virtual_size="N/A"
    fi

    if [ -x "$crtp_exe" ]; then
        crtp_elapsed=$(/usr/bin/time -f "%e" $crtp_exe $LIMIT $INC 2>&1 >/dev/null)
        crtp_size=$(stat -c %s "$crtp_exe")
    else
        crtp_elapsed="N/A"
        crtp_size="N/A"
    fi

    echo "| ${opt}              | ${virtual_elapsed}          | ${crtp_elapsed}       | ${virtual_size}            | ${crtp_size}         |"
done

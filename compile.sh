#!/bin/sh

rm -r .build
qmk compile -kb splitkb/aurora/lily58/rev1 -km arkki -e CONVERT_TO=liatris
cp splitkb_aurora_lily58_rev1_arkki_liatris.uf2 /Volumes/RPI-RP2

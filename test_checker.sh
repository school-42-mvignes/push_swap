#!/bin/bash

echo "==========TEST-ERREUR=========="
echo "--test check_mac: Doublon"
./push_swap "1 2 3 4 1" | ./checker_Mac "1 2 3 4 1"

echo ""
echo "--test check_mac: nul"
./push_swap "" | ./checker_Mac ""

echo ""
echo "--test check_mac: Caractere"
./push_swap "1 2 3azd" | ./checker_Mac "1 2 3azd"

echo ""
echo ""
echo "==========TEST-SIMPLE=========="
echo "--test check_mac: 0 - 0 = 1 nombre"
ARG=$(seq 0 0 | gshuf | tr '\n' ' ')
./push_swap $ARG | ./checker_Mac $ARG

echo "--test check_mac: 0 - 1 = 2 nombres"
ARG=$(seq 0 1 | gshuf | tr '\n' ' ')
./push_swap $ARG | ./checker_Mac $ARG

echo ""
echo "==========TEST-PETIT-ALGO=========="
echo "--test check_mac: 0 - 2 = 3 nombres"
ARG=$(seq 0 2 | gshuf | tr '\n' ' ')
./push_swap $ARG | ./checker_Mac $ARG

echo "--test check_mac: 0 - 4 = 5 nombres"
ARG=$(seq 0 4 | gshuf | tr '\n' ' ')
./push_swap $ARG | ./checker_Mac $ARG

echo ""
echo "==========TEST-MEGA-ALGO=========="
echo "--test check_mac: 0 - 24 = 25 nombres"
ARG=$(seq 0 1 | gshuf | tr '\n' ' ')
./push_swap $ARG | ./checker_Mac $ARG

echo "--test check_mac: 0 - 99 = 100 nombres"
ARG=$(seq 0 2 | gshuf | tr '\n' ' ')
./push_swap $ARG | ./checker_Mac $ARG

echo "t--est check_mac: 0 - 499 = 500 nombres"
ARG=$(seq 0 4 | gshuf | tr '\n' ' ')
./push_swap $ARG | ./checker_Mac $ARG

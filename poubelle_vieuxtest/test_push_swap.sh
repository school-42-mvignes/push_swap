#!/bin/bash

RED='\033[0;31m'
GREEN='\033[0;32m'
NC='\033[0m'

make re

test_error() {
    output=$(./push_swap "$@" 2>&1)
    if [[ "$output" == "Error" ]]; then
        echo -e "${GREEN}✅ OK${NC}"
    else
        echo -e "${RED}❌ KO (reçu: '$output')${NC}"
    fi
}

test_empty() {
    output=$(./push_swap "$@" 2>&1)
    if [[ -z "$output" ]]; then
        echo -e "${GREEN}✅ OK (vide)${NC}"
    else
        echo -e "${RED}❌ KO (reçu: '$output')${NC}"
    fi
}

test_valid() {
    output=$(./push_swap "$@" 2>&1)
    if [[ "$output" != "Error" && ! -z "$output" ]]; then
        echo -e "${GREEN}✅ OK${NC}"
        echo "$output"
    elif [[ -z "$output" ]]; then
        echo -e "${GREEN}✅ OK (déjà trié)${NC}"
    else
        echo -e "${RED}❌ KO (Error inattendu)${NC}"
    fi
}

echo "=== TESTS DE BASE ==="
echo -n "Test 1 (aucun arg): "; test_empty
echo -n "Test 2 (un nombre): "; test_empty 42           #pas bon car seul
echo -n "Test 3 (deux nombres): "; test_valid 2 1
echo -n "Test 4 (trois nombres): "; test_valid 3 2 1

echo -e "\n=== TESTS DOUBLONS ==="
echo -n "Test 5: "; test_error 5 5
echo -n "Test 6: "; test_error 1 2 3 1
echo -n "Test 7: "; test_error "4 2 8 2"

echo -e "\n=== TESTS INVALIDES ==="
echo -n "Test 8: "; test_error 1 a 3
echo -n "Test 9: "; test_error 1 @ 3
echo -n "Test 10: "; test_empty ""                     #pas bon car seul
echo -n "Test 11: "; test_empty "   "
echo -n "Test 12: "; test_error 12a

echo -e "\n=== TESTS INT_MIN/MAX ==="
echo -n "Test 13: "; test_empty 2147483647              #pas bon car seul
echo -n "Test 14: "; test_empty -2147483648             #pas bon car seul
echo -n "Test 15: "; test_error 2147483648
echo -n "Test 16: "; test_error -2147483649
echo -n "Test 17: "; test_valid 2147483647 -2147483648 0
echo -n "Test 18: "; test_error 2147483647 2147483648

echo -e "\n=== TESTS EDGE CASES ==="
echo -n "Test 19: "; test_error +
echo -n "Test 20: "; test_error ++5
echo -n "Test 21: "; test_error 0 0
echo -n "Test 22: "; test_empty +42                    #pas bon car seul
echo -n "Test 23: "; test_error -0 +0
echo -n "Test 24: "; test_error 999999999999999999

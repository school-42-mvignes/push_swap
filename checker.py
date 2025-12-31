#!/usr/bin/env python3
import sys

def checker(args):
    a = [int(x) for x in args]
    b = []
    
    for line in sys.stdin:
        op = line.strip()
        if op == "sa" and len(a) > 1:
            a[0], a[1] = a[1], a[0]
        elif op == "sb" and len(b) > 1:
            b[0], b[1] = b[1], b[0]
        elif op == "ss":
            if len(a) > 1: a[0], a[1] = a[1], a[0]
            if len(b) > 1: b[0], b[1] = b[1], b[0]
        elif op == "pa" and b:
            a.insert(0, b.pop(0))
        elif op == "pb" and a:
            b.insert(0, a.pop(0))
        elif op == "ra" and a:
            a.append(a.pop(0))
        elif op == "rb" and b:
            b.append(b.pop(0))
        elif op == "rr":
            if a: a.append(a.pop(0))
            if b: b.append(b.pop(0))
        elif op == "rra" and a:
            a.insert(0, a.pop())
        elif op == "rrb" and b:
            b.insert(0, b.pop())
        elif op == "rrr":
            if a: a.insert(0, a.pop())
            if b: b.insert(0, b.pop())
    
    if b or a != sorted([int(x) for x in args]):
        print("KO")
    else:
        print("OK")

if __name__ == "__main__":
    checker(sys.argv[1:])
import sys

x = -5
print("bin(-5) =", bin(x), "| hex(-5) =", hex(x))   

grande = 2**100
print("2**100 =", grande, "| bit_length =", grande.bit_length())
print("-5 & 0xFF =", hex(-5 & 0xFF))
print("-5 & 0xFFFFFFFF =", hex(-5 & 0xFFFFFFFF))
print("sys.int_info =", sys.int_info)
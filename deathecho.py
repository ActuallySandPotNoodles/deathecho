# D>E>A>T>H>E>C>H>O
# Python version
# Made by SandPotNoodles (wp)
text = input("Enter text: ")
a = []
for i in range(len(text)):
    a.append(text[i].upper())
    if not i == len(text)-1: a.append(">")
print("".join(a))
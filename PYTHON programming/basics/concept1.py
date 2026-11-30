def a():
    x=10
    def b():
        nonlocal x
        x=15
    b()
    print(x)
a()

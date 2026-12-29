def RemoveDuplicate(l1):
    l2 = []
    s1 = set()

    for e in l1:
        if e not in s1:
            s1.add(e)
            l2.append(e)

    return l2


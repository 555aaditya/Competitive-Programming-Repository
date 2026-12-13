def shift(self, c: str, x: int) -> str:
    return chr(ord(c)+x)
def replaceDigits(self, s: str) -> str:
    n = len(s)
    s = list(s)
    for i in range(1, n, 2):
        s[i] = shift(s[i-1],int(s[i]))
    return "".join(s)
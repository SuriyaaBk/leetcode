bool canAliceWin(int n) {
    int y = n, x = 10;
    while((y - x) >= 0) {
        y -= x;
        x -= 1;
    }
    return x & 1;
}
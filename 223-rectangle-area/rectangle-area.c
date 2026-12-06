int max(int a, int b) {
    return a > b ? a : b;
}
int min(int a, int b) {
    return a < b ? a : b;
}
int computeArea(int ax1, int ay1, int ax2, int ay2, int bx1, int by1, int bx2, int by2) {
    int ar_a = (ax2 - ax1) * (ay2 - ay1);
    int ar_b = (bx2 - bx1) * (by2 - by1);
    int over_wdt = max(0, min(ax2, bx2) - max(ax1, bx1));
    int over_h = max(0, min(ay2, by2) - max(ay1, by1));
    int over_ar = over_wdt * over_h;
    return ar_a + ar_b - over_ar;
}
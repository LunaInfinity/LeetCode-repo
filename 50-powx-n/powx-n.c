double myPow(double x, int n) {
    if (n == 0) return 1.0;
    long long N = n;
    if (N < 0) {
        N = -N;}
    double t = 1.0;
    for (long long i = N; i > 0; i = i / 2) {
        if (i % 2 == 1) {
            t = t * x;
        }
        x = x * x;
    }
    if (n < 0) {
        return 1.0 / t;
    }
    return t;
}
double bounce(double h, double factor) {
    if (h < 0.01) return h;
    double next = h * factor;
    return h + 2 * bounce(next, factor);
}
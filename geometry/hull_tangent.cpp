template<class T>
pair<int, int> hull_tangent(vector<Point<T>> &h, Point<T> p) {
  const int n = size(h);
  if (n == 1) return pair(0, 0);
  if (n == 2) return sideOf(p, h[0], h[1]) == 1 ? pair(1, 0) : pair(0, 1);
  int l = interval_halving(0, n, 2 * n, [&](int i, int j) {
    return sideOf(p, h[j % n], h[i % n]) > 0;
  });
  int r = interval_halving(0, n, 2 * n, [&](int i, int j) {
    return sideOf(p, h[i % n], h[j % n]) > 0;
  });
  return pair(l % n, r % n);
}

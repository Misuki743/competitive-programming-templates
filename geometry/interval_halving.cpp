//invariant: f(l) >= f(m) <= f(r)
template<typename F>
int interval_halving(int l, int m, int r, F cmp_less) {
  assert(l < m and m < r);
  while(r - l > 2) {
    int x = (l + m) / 2, y = (m + r + 1) / 2;
    if (l + 1 != m and cmp_less(x, m))
      r = m, m = x;
    else if (m + 1 != r and cmp_less(y, m))
      l = m, m = y;
    else
      l = x, r = y;
  }
  return m;
}
